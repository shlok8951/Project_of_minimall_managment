#include <iostream>
#include <string>
#include <vector>
#include<fstream>
using namespace std;
struct Bill
{
    string proId;
    double proamount;
    int proQuantity;
};

vector<Bill> Calcu;                                                  //---- Global Vector of Structure Type ----- // 

class Mall
{
public:
    Mall()                                                            // ------Default Constructor------ //
    {
        cout << "-------------------- Welcome in Brothers Moll --------------------" << endl
             << endl;
    }
};

class Shop
{   
    private:
        string id;
        double amount;
        int qua;
    public:

         Shop(){

         } 

    void grocery();
    void food();
    void sweets();
    void fruit();
    void toy();
    void fency();
    void footwear();
    void cloth();
    void statinery();
    void electronic();

};

class Amount{
    public:
       Amount(string id,double pric,int quan){
        Calcu.push_back({id , pric , quan});
       }

};


class Cart:public Shop{
    public:
            int total = 0;
        void totalAmount()
    {
        
        for (Bill b : Calcu)
        {
            total = total + (b.proamount * b.proQuantity);
        }
        
    }  

       void display()
    {   ofstream b1("Bill.txt");
        b1<<"               Welcome in Brothers Mall            "<<endl<<endl;
        b1<<"   Item ID    "<<"     Item Quantity     "<<"     Item Price                "<<endl; 
        for (Bill b : Calcu)
       {
        b1<<"   "<<b.proId ;
        b1<<"                  " <<b.proQuantity ;
        b1 <<"                   "  << b.proamount <<"                    "<<endl;
       }
       b1<<endl;
       b1 << "  Your total amount is :-> " << total << endl<<endl;
       b1<<  "  Addrres : NH 8, Shanti Nagar, Ganpati Nagar, Jaipur, Rajasthan"<<endl;
       b1<<  "  Contect No. : 9187965549"<<endl<<endl;

       b1.close();
       
       ifstream b2("Bill.txt");
        string s;
       while(getline(b2,s))
       {cout<<s<<endl;
      }
       b2.close();

    }

   
};

void Shop ::grocery()
{
    int ch;
    string a;
    cout << "------------------------ Grocery Store -------------------------" << endl;
    cout << "   The Available Products are  " << endl;
    cout << "    ITEMS      " << "       ID     " << "    PRICE    " << endl;
    cout << "    Rice     " << "         RI_1  " << "     60/kg   " << endl;
    cout << "    Oils     " << "         OI_1    " << "   110/L    " << endl;
    cout << "    Ghee     " << "         GH_1 " << "      600/L   " << endl;
    cout << "    Milk     " << "         MK_1 " << "      54/L    " << endl;
    cout << "    Suger      " << "       SG_1 " << "      48/kg    " << endl;
    cout << "    Masala Kit    " << "    MS_1    " << "   220     " << endl;
    cout << "    Dale   " << "           DL_1" << "       160/kg     " << endl;
    cout << "    Sauce     " << "        SOS_1 " << "     20    " << endl;
    cout << "    Wheat Flour    " << "   WH_1  " << "     39/kg    " << endl;
    cout << "If you want to buy anything please Enter some Information" << endl;
    cout << "Id,price,Quantity" << endl;
    do
    {
        cin >> id >> amount >> qua;
        // Shop y(id,amount, qua);
        Amount a1(id,amount,qua);                                                 // Amount class is derived class of Shop.
        cout << "For have something more please enter '1' else Enter '0' for exit the shop ";
        cin >> ch;
        // Calcu.push_back({id, amount, qua});
    } while (ch == 1);
    // totalAmount();
    // display();
    
}

void Shop ::food()
{
    int ch;
    string a;
    cout << "------------------------ Food Store -------------------------" << endl;
    cout << "   The Available Products are  " << endl;
    cout << "    DISH      " << "       ID     " << "    PRICE    " << endl;
    cout << "   Pizza      " << "       PZ_2  " << "     149   " << endl;
    cout << "   Burger      " << "      BG_2     " << "  50    " << endl;
    cout << "   SanWich     " << "      SW_2   " << "    30   " << endl;
    cout << "   Samosa     " << "       SS_2 " << "      20    " << endl;
    cout << "   Vada Pav      " << "    VP_2    " << "   25    " << endl;
    cout << "   Chaumin     " << "      CM_2     " << "  40    " << endl;
    cout << "   Dosa      " << "        DS_2 " << "      59    " << endl;
    cout << "   Idli      " << "        ID_2 " << "      55    " << endl;
    cout << "   Dhokla      " << "      DK_2  " << "     40    " << endl;
    cout << "If you want to buy anything please Enter some Information" << endl;
    cout << "Id,price,Quantity" << endl;
    do
    {
        cin >> id >> amount >> qua;
        Amount a1(id,amount,qua);
        cout << "For have something more please enter '1' else Enter '0' for exit the shop   ";
        cin >> ch;
        // Calcu.push_back({id, amount, qua});
    } while (ch == 1);
    // totalAmount();
    
}

void Shop ::sweets()
{
    int ch;
    string a;
    cout << "------------------------ Bakery Shop -------------------------" << endl;
    cout << "   The Available Products are  " << endl;
    cout << "    ITEM     " << "       ID     " << "    PRICE    " << endl;
    cout << "    Cake     " << "       CK_3  " << "     300   " << endl;
    cout << "    Chocolate    " << "   CH_3     " << "  150    " << endl;
    cout << "    Toast     " << "      TO_3   " << "    45   " << endl;
    cout << "    Wafers    " << "      WF_3 " << "      20   " << endl;
    cout << "    Cookies     " << "    CO_3    " << "   130   " << endl;
    cout << "    Cold-Drink     " << " CD_3     " << "  90/L     " << endl;
    cout << "    Ice-cream     " << "  IC_3 " << "      60   " << endl;
    cout << "    Mix Dry Fruit  " << " DF_3  " << "     550    " << endl;
    cout << "    Farsan      " << "    FS_3 " << "      160    " << endl;
    cout << "If you want to buy anything please Enter some Information" << endl;
    cout << "Id,price,Quantity" << endl;
    do
    {
        cin >> id >> amount >> qua;
        Amount a1(id,amount,qua);                                                    
        cout <<"For have something more please enter '1' else Enter '0' for exit the shop  ";
        cin >> ch;
        // Calcu.push_back({id, amount, qua});
    } while (ch == 1);
   
}

void Shop ::fruit()
{
    int ch;
    string a;
    cout << "------------------------ Vegetables And Fruit Store -------------------------" << endl;
    cout << "   The Available Products are  " << endl;
    cout << "    ITEM      " << "       ID     " << "    PRICE    " << endl;
    cout << "    Apple      " << "      AP_4  " << "      140/kg   " << endl;
    cout << "    Banana      " << "     BN_4     " << "   40/kg     " << endl;
    cout << "    Papaya    " << "       PP_4   " << "     90/kg   " << endl;
    cout << "    Avocado    " << "      AC_4 " << "       70/piece    " << endl;
    cout << "    Dragonrfruit " << "    DF_4    " << "    65/piece    " << endl;
    cout << "    Potato     " << "      PO_4     " << "   40/kg    " << endl;
    cout << "    Onions      " << "     ON_4 " << "       35/kg    " << endl;
    cout << "    Tomato      " << "     TO_4 " << "       80/kg    " << endl;
    cout << "    Corn      " << "       CN_4  " << "      20/kg    " << endl;
    cout << "If you want to buy anything please Enter some Information" << endl;
    cout << "Id,price,Quantity" << endl;
    do
    {
        cin >> id >> amount >> qua;
        Amount a1(id,amount,qua);
        cout << "For have something more please enter '1' else Enter '0' for exit the shop  ";
        cin >> ch;
        // Calcu.push_back({id, amount, qua});
    } while (ch == 1);
  
}

void Shop ::toy()
{
    int ch;
    string a;

        cout << "------------------------ Toy Store -------------------------" << endl;
        cout << "There Available iteams is " << endl;
        cout << "       Item       " << "     ID     " << "      Price      " << endl;
        cout << "   Barbie Doll   " << "      BD_5  " << "        1700        " << endl;
        cout << "   Teddy Bear    " << "      TD_5  " << "        1800        " << endl;
        cout << "   Rocking Horse   " << "    RH_5  " << "        1200        " << endl;
        cout << "   Toy Car        " << "     TC_5  " << "        300        " << endl;
        cout << "   Kitchen Kit       " << "  KK_5  " << "        750       " << endl;
        cout << "   Magic-Kit   " << "        MK_5   " << "       600        " << endl;
        cout << "   Army Men    " << "        AM_5  " << "        150       " << endl;
        cout << "   Sock Monkey   " << "      SM_5  " << "        350       " << endl;
        cout << "   Rubik's Cube    " << "    RC_5  " << "        110        " << endl;
        cout << "   UNO      " << "           UN_5  " << "        70       " << endl;
        cout << "If you want to buy anything please enter some information" << endl;
        cout << "Id,price,Quantity" << endl;
    do{   
        cin >> id >> amount >> qua;
        Amount a1(id,amount,qua); 
        cout << "For have something more please enter '1' else Enter '0' for exit the shop" << endl;
        cin >> ch;
        // Calcu.push_back({id, amount, qua});
    } while (ch == 1);
    
}

void Shop ::fency()
{
    int ch;
    string a;
    cout << "------------------------ Fancy Store -------------------------" << endl;
    cout << "   The Available Products are  " << endl;
    cout << "    DISH      " << "       ID     " << "    PRICE    " << endl;
    cout << "   Face Wash      " << "   FW_6  " << "     120   " << endl;
    cout << "   Perfume      " << "     PF_6     " << "  549   " << endl;
    cout << "   Handbeg     " << "      HB_6   " << "    450  " << endl;
    cout << "   Makeup Kit     " << "   MK_6   " << "    90    " << endl;
    cout << "   Decorative Pieces" << " DP_6    " << "   30/piece    " << endl;
    cout << "   Powder     " << "       PD_6     " << "  80    " << endl;
    cout << "   Gifts      " << "       GF_6 " << "      49/gif   " << endl;
    cout << "   Colour-Paper  " << "    CP_6 " << "      12/pag   " << endl;
    cout << "   Baskets     " << "      BK_6  " << "     170/piece    " << endl;
    cout << "If you want to buy anything please Enter some Information" << endl;
    cout << "Id,price,Quantity" << endl;
    do
    {
        cin >> id >> amount >> qua;
        Amount a1(id,amount,qua);
        cout << "For have something more please enter '1' else Enter '0' for exit the shop   ";
        cin >> ch;
        // Calcu.push_back({id, amount, qua});
    } while (ch == 1);
  
}

void Shop ::footwear()
{
    int ch;
    string a;
    cout << "------------------------ Footwear Store -------------------------" << endl;
    cout << "   The Available Products are  " << endl;
    cout << "    ITEM      " << "         ID     " << "    PRICE    " << endl;
    cout << "   Shoes      " << "         SH_7   " << "    1149   " << endl;
    cout << "   Sandals      " << "       SA_7   " << "    375    " << endl;
    cout << "   Sneakers     " << "       SN_7   " << "    400     " << endl;
    cout << "   Boots     " << "          BO_7   " << "    1449    " << endl;
    cout << "   Loafers      " << "       LO_7   " << "    800    " << endl;
    cout << "   Formal Shoes     " << "   FS_7   " << "    949  " << endl;
    cout << "   Athletic Footwear " << "  AF_7   " << "    1899    " << endl;
    cout << "   Socks      " << "         SO_7   " << "    120    " << endl;
    cout << "   POlish      " << "        PO_7   " << "    75    " << endl;
    cout << "If you want to buy anything please Enter some Information" << endl;
    cout << "Id,price,Quantity" << endl;
    do
    {
        cin >> id >> amount >> qua;
        Amount a1(id,amount,qua);
        cout << "For have something more please enter '1' else Enter '0' for exit the shop   ";
        cin >> ch;
        // Calcu.push_back({id, amount, qua});
    } while (ch == 1);
   
}

void Shop ::cloth()
{
    int ch;
    string a;
    cout << "------------------------ Cloth Store -------------------------" << endl;
    cout << "   The Available Products are  " << endl;
    cout << "    ITEM      " << "       ID     " << "    PRICE    " << endl;
    cout << "   Blazer      " << "      BL_8   " << "    2000   " << endl;
    cout << "   Jeans      " << "       JA_8     " << "  600    " << endl;
    cout << "   Pant    " << "          PA_8  " << "     580   " << endl;
    cout << "   Shirt     " << "        SH_8 " << "      700    " << endl;
    cout << "   Lower      " << "       LO_8    " << "   940    " << endl;
    cout << "   Jacket     " << "       JK_8     " << "  1200    " << endl;
    cout << "   Sweater      " << "     SW_8 " << "      780  " << endl;
    cout << "   T-shirt      " << "     TS_8 " << "      300    " << endl;
    cout << "   Crop Top      " << "    CT_8  " << "     550    " << endl;
    cout << "If you want to buy anything please Enter some Information" << endl;
    cout << "Id,price,Quantity" << endl;
    do
    {
        cin >> id >> amount >> qua;
        Amount a1(id,amount,qua);
        cout << "For have something more please enter '1' else Enter '0' for exit the shop   ";
        cin >> ch;
        // Calcu.push_back({id, amount, qua});
    } while (ch == 1);
    
   
}

void Shop ::statinery()
{
    int ch;
    string a;
    cout << "------------------------ Statinory Store -------------------------" << endl;
    cout << "   The Available Products are  " << endl;
    cout << "   ITEM      " << "       ID     " << "    PRICE PER PIECE    " << endl;
    cout << "   Pen/Pencil" << "       PP_9  " << "     10/5               " << endl;
    cout << "   Alarm      " << "      AL_9     " << "  150                 " << endl;
    cout << "   Marker     " << "      MA_9   " << "    30                " << endl;
    cout << "   Notebooks    " << "    NO_9 " << "      70                " << endl;
    cout << "   Lamp      " << "       PA_9    " << "   220                " << endl;
    cout << "   Sticky Notes   " << "  SN_9     " << "  50                " << endl;
    cout << "   Fevi Sticks    " << "  FS_9 " << "      25                " << endl;
    cout << "   Calculator      " << " CA_9 " << "      350               " << endl;
    cout << "   Study Table   " << "   ST_9  " << "     450                 " << endl;
    cout << "If you want to buy anything please Enter some Information" << endl;
    cout << "Id,price,Quantity" << endl;
    do
    {
        cin >> id >> amount >> qua;
        Amount a1(id,amount,qua);
        cout << "For have something more please enter '1' else Enter '0' for exit the shop   ";
        cin >> ch;
        // Calcu.push_back({id, amount, qua});
    } while (ch == 1);
    
}

void Shop ::electronic()
{
    int ch;
    string a;
    cout << "------------------------ Electronic Devices Store -------------------------" << endl;
    cout << "   The Available Products are  " << endl;
    cout << "    ITEM      " << "       ID     " << "    PRICE    " << endl;
    cout << "   Bulb      " << "       BU_10  " << "     149   " << endl;
    cout << "   Fridge     " << "      FR_10     " << "  15000    " << endl;
    cout << "   Fan       " << "       FA_10   " << "    2000   " << endl;
    cout << "   Clock     " << "       CL_10 " << "      500    " << endl;
    cout << "   Cooler      " << "     CO_10    " << "   8000    " << endl;
    cout << "   AC        " << "       AC_10     " << "  25000    " << endl;
    cout << "   Speakers    " << "     SP_10 " << "      15500    " << endl;
    cout << "   Laptop     " << "      LA_10 " << "      35000    " << endl;
    cout << "   TV        " << "       TV_10  " << "     28000    " << endl;
    cout << "If you want to buy anything please Enter some Information" << endl;
    cout << "Id,price,Quantity" << endl;
    do
    {
        cin >> id >> amount >> qua;
        Amount a1(id,amount,qua);
        cout << "For have something more please enter '1' else Enter '0' for exit the shop  ";
        cin >> ch;
        //Calcu.push_back({id, amount, qua});
    } while (ch == 1);
    
}

int choice()
{
    Shop s1;
    int choice;
    int b;
    do
    {
        cout << "Please Enter the Your Choice " << endl;
        cout << "1 For Grocery Store \n2 For Food Shop \n3 For Bakery Shop\n4 For Vegetable and Fruits  \n5 For Toy Shop \n6 For Fancy Item \n7 For Cloth Store \n8 For Footwear Shop \n9 For Statinory Store \n10 For Electronics Devices" << endl;
        cin >> choice;
        switch (choice)
        {
        case 1:
            s1.grocery();
            break;
        case 2:
            s1.food();
            break;
        case 3:
            s1.sweets();
            break;
        case 4:
            s1.fruit();
            break;
        case 5:
            s1.toy();
            break;
        case 6:
            s1.fency();
            break;
        case 7:
            s1.cloth();
            break;
        case 8:
            s1.footwear();
            break;
        case 9:
            s1.statinery();
            break;
        case 10:
            s1.electronic();
            break;
        default:
            cout << "Invalid Choice Please try again " << endl;
        }
        cout<<"Enter '1' for see another shops, else '0'."<<endl;
        cin>>b;
    } while(b==1) ;
    return 0;
}

int main()
{
    Mall m1;
    choice();
     Cart c1;
    c1.totalAmount();
    c1.display();
   
}