#include <iostream>
#include <cstdio>
#include <cstring>
#include <fcntl.h>
#include <unistd.h>
using namespace std;

int main() {
    int fd = open("msg_fifo", O_WRONLY);     // run the receiver first!
    if (fd == -1) {
        perror("open failed (is the receiver running?)");
        return 1;
    }
    const char *msg = "Hello OS";
    if (write(fd, msg, strlen(msg)) == -1) {
        perror("write failed");
        close(fd);
        return 1;
    }
    cout << "Sender: message \"" << msg << "\" sent." << endl;
    close(fd);                               // close the descriptor
    return 0;
}
