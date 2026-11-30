#include <iostream>
using namespace std;

class reporter{
    public :
    void registerReporter(){
        cout<<"Reporter management is selected\n";
    }

    void displayReporter(){
        cout<<"display reporter management is selected\n";
    }

};

int main() {
    reporter r;

    int choice;
    do
    {
        cout<<"EMERGENCY MANAGEMENT SYSTEM\n";
        cout<<"1.Report management\n";
        cout<<"2.Incident management\n";
        cout<<"3.response team management\n";
        cout<<"4.Resource team managementn\n";
        cout<<"5.Report generation\n";
        cout<<"6.Exit\n";
        cout<<"Enter you choice:\n";
        cin>>choice;
        
        switch(choice)
        {

            case 1:
            r.registerReporter();
            r.displayReporter();
            break;
            
            case 6:
            cout<<"Exiting..\n";
            break;
            default:
            cout<<"nothing is implemented.\n";

        }
    }while (choice!=6);

    }
    
