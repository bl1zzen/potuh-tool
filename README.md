# potuh

A lightweight CLI utility for Debian-based systems that checks whether you're running as `root` (or via `sudo`) and prints a friendly ASCII Tux to match.

```text
$ potuh
Nah, im not root
    .--.
   |o_o |
   |:_/ |
  //   \ \
 (|     | )
/'\_   _/`\
\___)=(___/
```

# Run it with elevated privileges (sudo potuh or from a root shell):

```text
$ sudo potuh (or su - && potuh)
I'm root!
    .--.
   |o_o |
   |:_/ |
  //   \ \
 (|     | )
/'\_   _/`\
\___)=(___/
```
