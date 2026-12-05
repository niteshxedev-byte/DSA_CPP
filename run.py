import subprocess
import sys
import os

if len(sys.argv) < 2:
    print("Usage: python run.py filename.cpp [input.txt]")
    sys.exit(1)

cpp_file = sys.argv[1]
exe_file = os.path.splitext(cpp_file)[0] + (".exe" if os.name == "nt" else "")

# Compile
compile_cmd = ["g++", "-std=c++17", "-Wall", cpp_file, "-o", exe_file]
res = subprocess.run(compile_cmd)

if res.returncode == 0:
    print("--- Output ---")
    stdin_file = open(sys.argv[2], "r") if len(sys.argv) > 2 else None
    try:
        subprocess.run([f"./{exe_file}" if os.name != "nt" else exe_file], stdin=stdin_file)
    finally:
        if stdin_file:
            stdin_file.close()
        if os.path.exists(exe_file):
            os.remove(exe_file)
