from importlib.metadata import version, PackageNotFoundError

reagents = {"numpy": " Numerical computation ready",
            "pandas": " Data manipulation ready"}


def main() -> bool:
    boolean = True
    for package, description in reagents.items():
        try:
            installed_version = version(package)
            print(f"[OK] {package} {installed_version} - {description}")
        except (ImportError, PackageNotFoundError):
            boolean = False
            print(f"\n[ERROR] {package} is missing...")
            print("   To install the missing package do:")
            print("   pip install -r requirements.txt")
            print("   or poetry install\n")
    return boolean


if __name__ == "__main__":
    print("\nREAGENT STATUS: Loading reagents...\n")
    print("Checking dependencies:\n")
    if main() is True:
        print("\npip vs Poetry:")
        print("  requirements.txt declares what to install; "
              "pip resolves it at install time.")
        print("  pyproject.toml declares the same "
              "constraints, and Poetry pins the resolved")
        print("  versions in poetry.lock so every install is identical.\n")
        print("All reagents present and accounted for.")
    else:
        print("Please install the missing package/es and rerun the code...")
