import os
import site
import sys


def virtual() -> None:
    venv_name = os.path.basename(sys.prefix)
    if sys.prefix == sys.base_prefix:
        print("\nLABORATORY STATUS: You are working in the open\n")
        print(f"Current Python: {sys.executable}")
        print("Virtual Environment: None Detected\n")
        print("WARNING: You are in the global environment!\n"
              "Every reagent you install here "
              "leaks into the whole system.\n")
        print("To seal the laboratory, run:\n"
              "python3 -m venv lab_env\n"
              "source lab_env/bin/activate # On Unix\n"
              "lab_env\\Scripts\\activate # On Windows\n")
        print("Then run this program again.")
        return
    else:
        print("\nLABORATORY STATUS: The laboratory is sealed\n")
        print(f"Current Python: {sys.executable}")
        print(f"Virtual Environment: {venv_name}")
        print(f"Environment Path: {sys.prefix}\n")
        print("SUCCESS: You are working in an isolated environment!\n"
              "Safe to install reagents without affecting"
              "the global system.\n")
        print("Reagent installation path:")
        print(site.getsitepackages()[0])


if __name__ == "__main__":
    virtual()
