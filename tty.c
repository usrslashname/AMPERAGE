#include <stdio.h>
#include <unistd.h>

int main() {
  if (!isatty(STDIN_FILENO)) {
    printf("Not a TTY.\n");
    return 1;
  } else {
    char *tty_name = ttyname(STDIN_FILENO);
    printf("%s\n", tty_name);
    return 0;
  }
}
