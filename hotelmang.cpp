#include <iostream>

using namespace std;

int main() {
    int quant;
    //quant means quantity of rooms one may want
    int choice;
    int qrooms; //quantity of rooms
    qrooms = 0;
    int qpasta; //quantity of pasta
    qpasta = 0;
    int qburger; //quantity of noodles;
    qburger = 0;
    int qnoodles = 0, qshake =0, qchicken = 0; //quantity of noodles, shakes and chicken
    int srooms= 0; //number of sold rooms
    int spasta = 0, sburger=0, snoodles=0, sshake=0, schicken = 0; //quantity of sold shakes, chicken and noodles
    int totalrooms=0, totalpasta = 0, totalburger=0, totalnoodles=0, totalchicken=0, totalshake=0;
    //total rooms, total pasta, total burgers, total noodes and total chickenrolls 
    //so these total stuff represents the prices sold(in currency)

    //ask user to enter the number of rooms in the otel
    cout << "\n\t Quantity of items in our hotel:";
    cout << "\n Rooms available: ";
    cin >> qrooms;
    cout <<"\n Quantity of pasta in our hotel: ";
    cin >>qpasta;
    cout <<"\n Quantity of burgers in our hotel: ";
    cin >>qburger;
    cout <<"\n Quantity of noodles in our hotel: ";
    cin >>qnoodles;
    cout <<"\n Quantity of shakes in our hotel: ";
    cin >> qshake;
    cout << "\n Quantity of chicken-roll in our hotel: ";
    cin >> qchicken;

    //now we have to create a menu to select
    menu: // a label for the menu
    cout << "\n\t\t\t Please select from the menu options";
    cout << "\n\n1) Rooms"; 
    cout << "\n2) Pasta";
    cout << "\n3) Burger";
    cout << "\n4) Noodles";
    cout << "\n5) Shake";
    cout << "\n6) Chicken-rolls";
    cout << "\n7) Information regarding sales and collection";
    cout << "\n8) Exit";


    cout << "\n\n Please select your choice: ";
    cin >> choice;


    switch(choice) {

        case 1:
            cout << "\n\n Enter the number of rooms you want: ";
            cin >> quant;
            if ((qrooms-srooms) >= quant) {
                cout << "You have booked " + to_string(quant) + " rooms" << endl;
                srooms+= quant;
                totalrooms += (quant * 1200);
                cout << "This is your total price for the room(s) booked: " + to_string(totalrooms) << endl;

            }
            else {
                cout << "There are not enough rooms" << endl;
                cout << "Only " << (qrooms-srooms) << " are left" << endl;
                
            }
            break;

        case 2:
            cout << "\n\n Enter your pasta quantity:  ";
            cin >> quant;
            if ((qpasta-spasta) >= quant) {
                cout << "You have bought this quantity of pasta: " + to_string(quant) << endl;
                spasta+= quant;
                totalpasta += (quant * 250);
                cout << "This is your total price for your pasta quantity: " + to_string(totalpasta) << endl;

            }
            else {
                cout << "There are not enough pasta" << endl;
                cout << "Only " << (qpasta-spasta) << " are left" << endl;
              
            }
            break;
        case 3:
            cout << "\n\n Enter your burger quantity:  ";
            cin >> quant;
            if ((qburger-sburger) >= quant) {
                cout << "You have bought this quantity of burger: " + to_string(quant) << endl;
                sburger+= quant;
                totalburger += (quant * 25);
                cout << "This is your total price for your burger quantity: " + to_string(totalburger) << endl;

            }
            else {
                cout << "There are not enough burger" << endl;
                cout << "Only " << (qburger-sburger) << " are left" << endl;
                
            }
            break;
        case 4:
            cout << "\n\n Enter your noodles quantity:  ";
            cin >> quant;
            if ((qnoodles-snoodles) >= quant) {
                cout << "You have bought this quantity of noodles: " + to_string(quant) << endl;
                snoodles+= quant;
                totalnoodles += (quant * 25);
                cout << "This is your total price for the noodles you bought: " + to_string(totalnoodles) << endl;

            }
            else {
                cout << "There are not enough noodles" << endl;
                cout << "Only " << (qnoodles-snoodles) << " are left" << endl;
                
            }
            break;

        case 5:
            cout << "\n\n Enter the number of shakes you want:  ";
            cin >> quant;
            if ((qshake-sshake) >= quant) {
                cout << "You have bought this quantity of shake: " + to_string(quant) << endl;
                sshake+= quant;
                totalshake += (quant * 15);
                cout << "This is your total price for your shakes you bought: " + to_string(totalshake) << endl;

            }
            else {
                cout << "There are not enough shake" << endl;
                cout << "Only " << (qshake-sshake) << " are left" << endl;
                
            }
            break;
        case 6:
            cout << "\n\n Enter the number of chicken you want:  " << endl;
            cin >> quant;
            if ((qchicken-schicken) >= quant) {
                cout << "You have bought this quantity of chicken: " + to_string(quant) << endl;
                schicken+= quant;
                totalchicken += (quant * 30);
                cout << "This is your total price for the number of chicken you bought: " + to_string(totalchicken) << endl;

            }
            else {
                cout << "There are not enough chicken" << endl;
                cout << "Only " << (qchicken-schicken) << " are left" << endl;
                
            }
            break;
        case 7:
            
        cout << "\n\t\t Details of sales and collection";
        cout << "\n\n Number of rooms we had: " << qrooms;
        cout << "\n\n Number of rooms given for rent: " << srooms;
        cout << "\n\n Remaining rooms: " << (qrooms-srooms);
        cout << "\n\n Money made from total rooms sold: " << (totalrooms);
        cout << endl;

        cout << "\n\n Number of pasta we had: " << qpasta;
        cout << "\n\n Number of pasta given sold: " << spasta;
        cout << "\n\n Remaining pasta: " << (qpasta-spasta);
        cout << "\n\n Money made from total pasta sold: " << (totalpasta);       
        cout << endl; 

        cout << "\n\n Number of burger we had: " << qburger;
        cout << "\n\n Number of burger given sold: " << sburger;
        cout << "\n\n Remaining burger: " << (qburger-sburger);
        cout << "\n\n Money made from total burger sold: " << (totalburger);   
        cout << endl;     


        cout << "\n\n Number of noodles we had: " << qnoodles;
        cout << "\n\n Number of noodles given sold: " << snoodles;
        cout << "\n\n Remaining noodles: " << (qnoodles-snoodles);
        cout << "\n\n Money made from total noodles sold: " << (totalnoodles);
        cout << endl;

        cout << "\n\n Number of shake we had: " << qshake;
        cout << "\n\n Number of shake given sold: " << sshake;
        cout << "\n\n Remaining shake: " << (qshake-sshake);
        cout << "\n\n Money made from total shake sold: " << (totalshake);       
        cout << endl;
        
        cout << "\n\n Number of chicken we had: " << qchicken;
        cout << "\n\n Number of chicken given sold: " << schicken;
        cout << "\n\n Remaining chicken: " << (qchicken-schicken);
        cout << "\n\n Money made from total chicken sold: " << (totalchicken);  
        cout << endl; 
        
        break;

        case 8:
            exit(0);
            break;

        default:
            cout << "\n Please select from the numbers in the menu" << endl;
        }


  
    goto menu; 


}