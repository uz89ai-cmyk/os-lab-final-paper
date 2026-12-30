#include <iostream>
#include <cstdio>
#include <cerrno>
#include <fcntl.h>
#include <unistd.h>
#include <sys/stat.h>
using namespace std;

int main() {
    const char *fifoName = "msg_fifo";

    // Create the FIFO (if it already exists, that is fine)
    if (mkfifo(fifoName, 0666) == -1 && errno != EEXIST) {
        perror("mkfifo failed");
        return 1;
    }
    cout << "Receiver: FIFO created, waiting for sender..." << endl;

    int fd = open(fifoName, O_RDONLY);       // blocks until a writer opens it
    if (fd == -1) {
        perror("open failed");
        return 1;
    }

    char buf[100];
    ssize_t n = read(fd, buf, sizeof(buf) - 1);
    if (n == -1) {
        perror("read failed");
        close(fd);
        return 1;
    }
    buf[n] = '\0';
    cout << "Receiver got: " << buf << endl;

    close(fd);                               // close the descriptor
    unlink(fifoName);                        // remove the FIFO file
    cout << "Receiver: descriptor closed, FIFO removed." << endl;
    return 0;
}
