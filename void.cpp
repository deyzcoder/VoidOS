#include <string>
#include <iostream>
#include <chrono>
#include <thread>
#include <fstream>
#include <filesystem>
#include <cstdlib>
using namespace std;
namespace fs = filesystem;
void wait(int ms) {
    this_thread::sleep_for(chrono::milliseconds(ms));
}

int main() {
    fs::create_directories("VoidOS/home/root");
    string terminal;
    string passwd;
    string user;
    cout << "voidOS login: ";
    getline(cin, user);
    if (user != "root") {
        cout << "Wrong login, " << user << endl;
        return 0;
    }

    cout << "passwd for root: ";
    getline(cin, passwd);
    if (passwd == "777891") {
        cout << "Hello!, " << user << endl;
        while (true) {
            cout << "root@hackian:~# ";
            getline(cin, terminal);
            if (terminal == "exit") {
                return 0;
            }
            else if (terminal == "whoami") {
                cout << user << endl;
            }
            else if (terminal == "uname -a") {
                cout << "[ voidOS ] kernel: 0.03 Beta (voidkrnl) x86_64" << endl;
                cout << "[ voidOS ] made in C++" << endl;
            }
            else if (terminal == "help") {
                cout << "Available commands:" << endl;
                cout << "  uname -a" << endl;
                cout << "  whoami" << endl;
                cout << "  neofetch / voidfetch" << endl;
                cout << "  exit" << endl;
                cout << "  mkdir" << endl;
                cout << "  touch" << endl;
                cout << "  ls" << endl;
                cout << "  clear" << endl;
                cout << "  edit" << endl;
                cout << "  cat" << endl;
                cout << "  rm/rmdir" << endl;
            }
            else if (terminal == "neofetch" || terminal == "voidfetch") {
                cout << "\033[1;35m";
                cout << R"( __     _____ ___ ____     ___  ____  )" << endl;
                cout << R"( \ \   / / _ \_ _|  _ \   / _ \/ ___| )" << endl;
                cout << R"(  \ \ / / | | | || | | | | | | \___ \ )" << endl;
                cout << R"(   \ V /| |_| | || |_| | | |_| |___) |)" << endl;
                cout << R"(    \_/  \___/___|____/   \___/|____/ )" << endl;
                cout << "\033[0m" << endl;
                cout << " \033[1;36mOS:\033[0m       voidOS x86_64" << endl;
                cout << " \033[1;36mKernel:\033[0m   0.03 Beta" << endl;
                cout << " \033[1;36mShell:\033[0m    voidsh 1.0 (Hybrid C++)" << endl;
                cout << " \033[1;36mUser:\033[0m     " << user << "@hackian" << endl;
                cout << " \033[1;36mHex ID:\033[0m   0x79 0x65 0x73" << endl;
                cout << endl;
            }
            else if (terminal.rfind("mkdir ", 0) == 0) {
            fs::create_directories("VoidOS/home/root/" + terminal.substr(6));
            }
            else if (terminal.rfind("touch ", 0) == 0) {
            ofstream file("VoidOS/home/root/" + terminal.substr(6)); 
            file.close();
        }
        else if (terminal == "ls") {
            system("ls VoidOS/home/root");
        }
        else if (terminal == "clear") {
            system("clear");
        }
        else if (terminal.rfind("edit ", 0) == 0) {
            system(("nano VoidOS/home/root/" + terminal.substr(5)) .c_str());
        }
        else if (terminal.rfind("cat ", 0) == 0) {
            system(("cat VoidOS/home/root/" + terminal.substr(4)) .c_str());
        }
        else if (terminal.rfind("rm ", 0) == 0) {
            system(("rm VoidOS/home/root/" + terminal.substr(3)) .c_str());
        }
        else if (terminal.rfind("rmdir ", 0) == 0) {
            system(("rmdir VoidOS/home/root/" + terminal.substr(6)) .c_str());
        } 
    }
    return 0;
}
}
/*                      _        _           
  _ __ ___   __ _  __| | ___  | |__  _   _ 
 | '_ ` _ \ / _` |/ _` |/ _ \ | '_ \| | | |
 | | | | | | (_| | (_| |  __/ | |_) | |_| |
 |_| |_| |_|\__,_|\__,_|\___| |_.__/ \__, |
 __   _____ (_) __| |     __ _ _   _ |___/ 
 \ \ / / _ \| |/ _` |    / _` | | | | | | |
  \ V / (_) | | (_| |   | (_| | |_| | |_| |
   \_/ \___/|_|\__,_|____\__, |\__,_|\__, |
                   |_____|___/       |___/ 
*/