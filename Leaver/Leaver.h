#ifndef LEAVER_H
#define LEAVER_H

#ifdef GOODBYELIBRARY_EXPORTS
#define GOODBYELIBRARY_API __declspec(dllexport)
#else
#define GOODBYELIBRARY_API __declspec(dllimport)
#endif

#include <string>

class GOODBYELIBRARY_API Leaver 
{
public:
    std::string leave(const std::string& name);
};

#endif // LEAVER_H
