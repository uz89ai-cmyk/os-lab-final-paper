#include <iostream>
#include <cstdio>
#include <unistd.h>
#include <sys/wait.h>
#include <cstdlib>
using namespace std;

int main() {
    pid_t pid = fork();
    if (pid < 0) {                           // fork failed
        perror("fork failed");
        return 1;
    }
    if (pid == 0) {                          // CHILD
        cout << "Child process ID: " << getpid() << endl;
        exit(0);                             // normal exit
    }
    if (wait(NULL) == -1) {                  // PARENT waits for the child
        perror("wait failed");
        return 1;
    }
    cout << "Parent process ID: " << getpid() << endl;
    cout << "Child completed" << endl;
    return 0;
}
