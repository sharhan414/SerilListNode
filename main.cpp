#include <iostream>
#include "listnode.h"


using namespace std;

int main()
{

    SerlListNode list;
    cout<<"----------"<<endl;



    list.loadFile("inlet.in");

    list.sivelFile("outlet.out");

    cout << "Hello World!" << endl;
    return 0;
}
