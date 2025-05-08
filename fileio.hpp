#ifndef FILEIO_HPP
#define FILEIO_HPP
#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    fstream myfile;
    myfile.open("file.txt",ios::out);
    if(myfile.is_open())
    {
        myfile<<"hello";
        myfile.close();
    }
    myfile.open("file.txt",ios::app);
    if(myfile.is_open())
    {
        myfile<<"\nhello2";
        myfile.close();
    }
}
#endif
