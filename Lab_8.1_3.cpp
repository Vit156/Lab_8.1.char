#define _CRT_SECURE_NO_WARNINGS 
#include <iostream> 
#include <cstring> 

using namespace std; 

int Count(char* s);
char* Change(char* s);

int main()
{
    char str[101] = "\0";
    cout << "Enter string:" << endl;
    cin.getline(str, 100);

    cout << "String contained " << Count(str) << " groups of '!!!'" << endl;

    char* dest = Change(str);

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    return 0;
}

int Count(char* s)                
{ 
    int k = 0;
    char* t = s;
    const char* target = "!!!";
    while ( (t = strstr(t,target) ) != NULL) {
        k++;
        t++;
    }
    return k;
} 
 
char* Change(char* s)
{
    char* t = new char[strlen(s) + 1];

    char* p;
    size_t pos1 = 0;

    const char* target = "!!!";
    const char* replacement = "**";
    size_t target_len = 3;

    *t = 0;

    while ((p = strstr(s + pos1, target)) != NULL)
    {
        size_t p_index = p - s;

        strncat(t, s + pos1, p_index - pos1);
        strcat(t, replacement);

        pos1 = p_index + target_len;
    }

    strcat(t, s + pos1);
    strcpy(s, t);
    return t;
}


