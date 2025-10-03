#pragma once
#include <string>

namespace easycoding{
class Panic {
public: 
    Panic(): Err("") {}
    Panic(std::string err):  Err(err) {}
    std::string err() { return Err; }
private: 
    std::string Err;
};
}
#define PANIC(err) throw EasyCoding::Panic(err)
#define MAYPANIC try 
#define CATCHPANIC catch (Panic& e)
