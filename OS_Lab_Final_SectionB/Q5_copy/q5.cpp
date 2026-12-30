#include <iostream>
#include <cstdio>
#include <fcntl.h>
#include <unistd.h>
using namespace std;

int main() {
    int in = open("source.txt", O_RDONLY);
    if (in == -1) { perror("open source.txt failed"); return 1; }

    // O_CREAT: create if missing, O_TRUNC: erase old contents if it exists
    int out = open("backup.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (out == -1) { perror("open backup.txt failed"); close(in); return 1; }

    char buf[32];
    ssize_t n;
    while ((n = read(in, buf, sizeof(buf))) > 0) {
        if (write(out, buf, n) != n) {       // write ONLY the n bytes that were read
            perror("write failed");
            close(in); close(out);
            return 1;
        }
    }
    if (n == -1) perror("read failed");
    close(in);
    close(out);

    // Display backup.txt
    int fd = open("backup.txt", O_RDONLY);
    if (fd == -1) { perror("reopen backup.txt failed"); return 1; }
    cout << "Contents of backup.txt:" << endl;
    while ((n = read(fd, buf, sizeof(buf))) > 0) cout.write(buf, n);
    close(fd);
    return 0;
}
