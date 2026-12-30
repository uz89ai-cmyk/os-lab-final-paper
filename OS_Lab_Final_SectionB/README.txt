OPERATING SYSTEMS LAB - FINAL TERM EXAMINATION (Section B)
Course: CSC-217(L)    Date: 30 December 2026
City University of Science & Information Technology, Peshawar

CONTENTS
  Answers_Section_B.pdf   Full answers: code, outputs, calculations, short answers
  Q1_fifo/                receiver.cpp, sender.cpp   (named pipe msg_fifo)
  Q3_fork/                q3.cpp                     (fork + wait)
  Q4_bash/                labs.sh                    (create lab1..labn)
  Q5_copy/                q5.cpp, source.txt, backup.txt (file copy)
  (Q2 is a paper calculation - see the PDF)

TESTED ON: Ubuntu 24.04, g++ 13.3

HOW TO BUILD AND RUN

Q1 - two terminals, receiver FIRST
  cd Q1_fifo
  g++ -Wall -o receiver receiver.cpp
  g++ -Wall -o sender   sender.cpp
  Terminal 1:  ./receiver
  Terminal 2:  ./sender

Q3
  cd Q3_fork
  g++ -Wall -o q3 q3.cpp && ./q3

Q4
  cd Q4_bash
  chmod +x labs.sh
  ./labs.sh            (enter 3 when asked)
  (folders lab1..lab3 are created in the current directory)

Q5  (backup.txt starts with long OLD text so you can see it get replaced)
  cd Q5_copy
  cat backup.txt
  g++ -Wall -o q5 q5.cpp && ./q5
  cmp source.txt backup.txt && echo identical
