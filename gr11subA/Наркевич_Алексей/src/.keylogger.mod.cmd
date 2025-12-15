savedcmd_keylogger.mod := printf '%s\n'   keylogger.o | awk '!x[$$0]++ { print("./"$$0) }' > keylogger.mod
