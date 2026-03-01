#pragma once
#include <string>
#include <fstream>
#include <msclr/marshal_cppstd.h>

using namespace System;
using namespace msclr::interop;

namespace Wrapper
{
    void Save(String^ email, String^ login, String^ password);
    String^ LoadFile(String^ path);
}