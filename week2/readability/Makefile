CC := clang
CFLAGS := -Wall -Wextra -pedantic
LDLIBS := -lcs50

%: %.c
	$(CC) $(CFLAGS) $< -o $@ $(LDLIBS)
