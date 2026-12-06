#include <iostream>
#include <string>
using namespace std;

void ganDuoiFile(string &tenFile,  string duoiFile)
{
    tenFile += duoiFile;
}

void bocNgoacVuong(string &chuoi)
{
    chuoi = "[" + chuoi + "]";
}
int main()
{
    string file = "bai_tap_oop";
    ganDuoiFile(file, ".cpp");
    cout << "file: " << file << endl;

    string tag = "QUAN TRONG";
    bocNgoacVuong(tag);
    cout << "tag: " << tag << endl;

    return 0;
}
