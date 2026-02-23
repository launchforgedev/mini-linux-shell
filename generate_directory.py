import os

print("\n📁 Paste your directory structure below.")
print("👉 End input with an empty line:\n")

lines = []
while True:
    try:
        line = input()
        if line.strip() == "":
            break
        lines.append(line)
    except EOFError:
        break

BASE_DIR = os.getcwd()
stack = [BASE_DIR]

for line in lines:
    # Count depth using tree symbols
    depth = line.count("│")

    # Clean the name
    name = (
        line.replace("│", "")
        .replace("├──", "")
        .replace("└──", "")
        .strip()
    )

    if not name:
        continue

    # Adjust stack to correct depth
    while len(stack) > depth + 1:
        stack.pop()

    path = os.path.join(stack[-1], name)

    # File or folder
    if "." in name:
        os.makedirs(os.path.dirname(path), exist_ok=True)
        if not os.path.exists(path):
            open(path, "w").close()
    else:
        os.makedirs(path, exist_ok=True)
        stack.append(path)

print("\n✅ Project structure created successfully!")
