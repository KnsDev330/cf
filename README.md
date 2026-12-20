# codeforces-solutions

1. Bash Shortcut
```bash
sol() {
  local src="sol.cpp"
  local input=""

  if [[ $# -eq 1 ]]; then
    input="$1"
  elif [[ $# -eq 2 ]]; then
    src="$1"
    input="$2"
  else
    echo "Usage: sol [source.cpp] input_file"
    return 1
  fi

  local exe="${src%.cpp}"

  if g++ "$src" -Wall -DLOCAL -o "$exe"; then
    ./"$exe" < "$input"
  else
    echo "❌ Compilation failed!"
  fi
}
```