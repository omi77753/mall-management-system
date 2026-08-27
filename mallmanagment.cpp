#include<iostream>
#include<fstream>
//file input output 
#include<windows.h>
using namespace std;

void addItem(){
    //function made for adding items 
    while(true){
        system("cls");
        //cls is used to clear the screen making the code appear cleaner
        int choice;
        cout<<"\n\t1.Add Item \n\t2.Back \n\tEnter choice :";
        cin>>choice;

        if(choice==2) break;
        if (choice==1){
            string item;
            int rate , quant;
            cout<<"\tEnter Item Name :";
            cin>>item;
            cout<<"\tEnter Rate of Item :";
            cin>>rate;
            cout<<"\tEnter Quanity of Item :";
            cin>>quant;

            ofstream out("Bill.txt",ios::app);
            //this createa a file named bill.txt and appeds the data to it 
            // FIX: Used spaces instead of \t to prevent file-reading errors later
            out<<item<<" "<<rate<<" "<<quant<<endl;
            //it writes the data to the file in a structured format 
            out.close();
            //closes the file 

            cout<<"\tItem Added Successfully!\n";
            Sleep(2000);
            //takes a pause of 2 second 
        }
    }
}

void printBill(){
    //function for printing the bill 
    int totalAmount=0;
    while(true){
        system("cls");
        int choice;
        // FIX: Added "1." which was missing from the menu text
        cout<<"\t1.Add to Bill \n\t2.Close Session\n\tEnter choice :";
        cin>>choice;
        
        if(choice==2) break;
        
        if(choice==1){
            string item;
            int quant;
            cout<<"\tEnter Item Name :";
            cin>>item;
            cout<<"\tEnter Quantity :";
            cin>>quant;
            
            ifstream in("Bill.txt");
            //this opens the file in read mode
            // FIX #1: Write to the temporary file, NOT the main file!
            ofstream out("Bill Temp.txt");
            //this opens a temporary file in write mode to store updated stock values
            
            string name ;
            int rate , stock;
            bool found= false;
            //checking item is available or not
            while(in>>name>>rate>>stock){
                if(name==item){
                    found=true;
                    if(quant<=stock){
                        int amount=rate*quant;
                        cout<<"\n\tItem :"<<name<<"\tRate :"<<rate<<"\tQuantity :"<<quant<<"\tAmount :"<<amount<<endl;
                        totalAmount+=amount;
                        stock-=quant;
                    }
                    else{
                        cout<<"\n\tSorry , not enough "<<item<<" in stock !\n";
                    }
                }
                // FIX #2: Added physical spaces between the quotes
                out<<name<<" "<<rate<<" "<<stock<<"\n";
            }
            
            if(!found){
                cout<<"\n\tItem Not Available !\n";
            }
            
            // FIX #3: Moved the file saving process OUTSIDE the if(!found) block
            in.close();
            out.close();
            //file is closed after reading and writing to the temporary file
            remove("Bill.txt");
            rename("Bill Temp.txt","Bill.txt");
            //the original file is deleted and the temporary file is renamed to the original file name
            
            Sleep(2000);
        }
    }
    
    // FIX #4: Moved the final receipt printing outside the while(true) loop
    // so it only prints when the user presses '2' to break the loop.
    system("cls");
    cout << "\n\t----------------------------\n";
    cout << "\t Total Bill: " << totalAmount << "\n";
    cout << "\t----------------------------\n";
    cout << "\tThanks For Shopping!\n";
    Sleep(4000);
}
//main function 
int main(){
    while(true){
        system("cls");
        int val;
        cout<<"\tSuper Market Billing System\n\t************************************\n"<<endl;
        cout<<"\n\t1.Add Item \n\t2.Create Bill \n\t3.Exit \n\tEnter choice : ";
        cin>>val;
        if(val==1)addItem();
        else if (val==2)printBill();
        else if (val==3)break;
    }
    return 0;
}
