#include "Wrapper.h"

using namespace std;
using namespace msclr::interop;

namespace Wrapper
{
    void Save(String^ email, String^ login, String^ password)
    {
        ofstream file("data.txt", ios::app);
        if (file.is_open())
        {
            file << "email: " << marshal_as<string>(email) << endl;
            file << "login: " << marshal_as<string>(login) << endl;
            file << "password: " << marshal_as<string>(password) << endl;
            file << "-------------------" << endl;
            file.close();
        }
    }

    String^ LoadFile(String^ path)
    {
        ifstream file(marshal_as<string>(path));
        string line;
        string result;

        if (file.is_open())
        {
            while (getline(file, line))
            {
                result += line + "\n";
            }
            file.close();
        }
        else {
            return "Error";
        }

        return gcnew String(result.c_str());
    }
}