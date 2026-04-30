#include <iostream>
#include "listnode.h"


using namespace std;

int main()
{

    SerlListNode list;
    cout<<"----------"<<endl;



    list.loadFile("data.txt");

    list.sivelFile("sivadata.txt");

    cout << "Hello World!" << endl;
    return 0;
}
