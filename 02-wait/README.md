# Waiting for Processes in C

Learn how to wait for child processes to finish using the wait() system call in C.

When a process creates a child process using fork(), both processes continue executing independently.

The operating system scheduler determines how CPU time is allocated to each process. As a result, their execution order is unpredictable.

The wait() system call allows a parent process to wait until one of its child processes terminates.