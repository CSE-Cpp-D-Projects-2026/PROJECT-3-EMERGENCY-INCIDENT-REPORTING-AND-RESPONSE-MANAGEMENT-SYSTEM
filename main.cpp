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

           /* case 1:
            cout<<"Reporter management is selected\n";
            break;
            case 2:
            cout<<"Incident management is selected\n";
            break;
            case 3:
            cout<<"Response management is selected\n";
            break;
            case 4:
            cout<<"Resource team management is selected\n";
            break ;
            case 5:
            cout<<"report generartion\n";
            break;
            case 6:
            cout<<"Exiting the system\n";
            break;
            default:
            cout<<"INVALID CHOICE TRY AGAIN\n";*/
        }
    }while (choice!=6);

    }
    
