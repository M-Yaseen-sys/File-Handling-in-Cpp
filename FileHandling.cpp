//////-------------------------Important Tips About File handling ----
// ID Unique/Save to File funciton in class for each obj / then Id unique chekcing ma string header file kay function ka use id retrive krnay kay liya
//  #include<iostream>
//  #include<fstream>
//  #include<string>
//  using namespace std;
//  class Customers
//  {
//    private:
//    int cust_id;
//     string cust_name;
//    string cust_address;
//    public:
//    Customers(int id,string name,string address):cust_id(id),cust_name(name),cust_address(address){};
//    void Save_To_File(ofstream &obj)
//    {
//      obj<<cust_id<<","<<cust_name<<","<<cust_address<<" "<<endl;
//    }
//    void display()
//    {
//      cout<<"Customers Information"<<endl;
//      cout<<"Customer ID: "<<cust_id<<endl;
//      cout<<"Customer Name: "<<cust_name<<endl;
//      cout<<"Customer Address: "<<cust_address<<endl;
//    }
//  };
//  //Fuction of check id is unique
//  bool Check_Unique_ID(int id)
//  {
//    ifstream obj("Customers.txt");
//     if(obj.is_open())
//     {
//      string line;
//      while(getline(obj,line)){
//        int existingid=stoi(line.substr(0,line.find(','))); //ya string header file kay fucntions hain line.find udher tk search kray ga jo ham isko dey gay  ab yaha ya pahaly line.find chalay ga or line ma sa , qoma ko search kray ga then line.substr 0 sa us coma tak ko string ma convert kr dey ga then wo jab string ma hojay ga to stio us last wala run hoga or wo us ko integer ma kr dey ga is trha sa id us line sa bahir ajay gi
//        if(existingid==id)
//        {
//          return false;
//        }
//     }
//     }
//      return true;
//  }
//  void Add_Customers()
//  {
//     int id;
//     string name;
//     string address;
//     while(true)
//     {
//     cout<<"Enter Customer ID: ";
//     cin>>id;
//     if(Check_Unique_ID(id))
//     {
//      break;
//     }
//     else
//     {
//      cout<<"Customer Id Already Exist Enter a Unique ID!"<<endl;
//     }

//    }
//    cout<<"Enter Customer Name: ";
//    cin>>name;
//    cout<<"Enter Customer Address: ";
//    cin>>address;
//    Customers customer(id,name,address);
//    ofstream obj("Customers.txt",ios::app);
//     if(obj.is_open())
//     {
//          customer.Save_To_File(obj);
//          cout<<"Customer Added Successfully "<<endl;
//     }
//     else
//     {
//       cout<<"File Not Found ! "<<endl;
//     }
// }
// int main()
// {
//   int choice;
//   do
//   {
//     cout<<"1.Add Customer "<<endl;
//     cout<<"2.Exit"<<endl;
//     cout<<"Enter Your Choice: "<<endl;
//     cin>>choice;
//     if(choice==1)
//     {
//       Add_Customers();
//     }
//     else
//     {
//       cout<<"Best of Luck "<<endl;
//     }
//   }
//   while(choice!=2);
// }
// Abhi tk mughy ota ya chala ka aik class ma aik fuction asa bn skta ha jois ko ap file bata to wo obj ka data file ma store kr dey har objet kay pass aik fucntin asa ha jis ko call kr kay file batao to wo us obj ki details ko fule ma dal dega for exampe is code ma customer ki class ha us ma aik funciton ha save to file ka jis ko ham pass kr rhay hain file obj yani kay file to wo us ki detials jo usii file ma add kr rha ha jis file ka obj pass krein gay data usi file ma jay gaa
// next ham na ya dekha kay ham user sa id gt krtay howay uniqueness ka khayal kr sktay hain kay id unique ho us kay liya ham na aik bool funciton banaya jo hamein file open kray ga or har line ko chekc kray ga us sa string funcitons kay theough id ikal kr apnay pass rkahay ga or us id ko compare kray ga user ki di hoi id sa  agar to wo match hogae to wo fale kr dey ga return.
// Ab ham na jab user sa id li to wo ham ley rhay loop ma while loop ma usay true kr kay enter krwae id of if lagaya kay agar to wo id uiuw ha mtlb kay us id o unique function ko pass kiya agar to wo uniuq hogi to ham break lga kr loop sa bahir ajaein gay or wo baki inputs ley ga name wahara agar nahi hoi to wo show kray ga id must be unique  phr wo loop enter krwa ga while sahi wali id
///-------------------------------YAha tk tha add kasay krna ha or kuch concepts dekhay ham na unique id lenay kay jo sirf usi format ko supoort kr rha jis ma ham na save to fielwala fucntion banaya ha wo usi format kay mutabik id unique ha kay nahi check kr rha ha agar format change kro ga to mughy id checker ko bhi change krna hoga different logics sa

//------------------------------Now ab ham is code kay ander aik new funcitonliy add krien gay veiw custoemr via customer id wala pichala sara code or fucntionlities same hain bss user ko aik or option how hoa or aik function add hoga class kay bahir

#include <iostream>
#include <fstream>
#include <string>
#include <sstream> //ya class ha jisay include kr kay ham na line ko break krnay kay liya istringstream  use kiy ha jo hamary liya us line ko pieces ma kr deta ha jha i have already explained it below
using namespace std;
class Customers
{
private:
  int cust_id;
  string cust_name;
  string cust_address;

public:
  Customers(int id, string name, string address) : cust_id(id), cust_name(name), cust_address(address){};
  void Save_To_File(ofstream &obj)
  {
    obj << cust_id << "," << cust_name << "," << cust_address << " " << endl;
  }
  void display()
  {
    cout << "Customers Information" << endl;
    cout << "Customer ID: " << cust_id << endl;
    cout << "Customer Name: " << cust_name << endl;
    cout << "Customer Address: " << cust_address << endl;
  }
};
// Fuction of check id is unique
bool Check_Unique_ID(int id)
{
  ifstream obj("Customers.txt");
  if (obj.is_open())
  {
    string line;
    while (getline(obj, line))
    {
      int existingid = stoi(line.substr(0, line.find(','))); // ya string header file kay fucntions hain line.find udher tk search kray ga jo ham isko dey gay  ab yaha ya pahaly line.find chalay ga or line ma sa , qoma ko search kray ga then line.substr 0 sa us coma tak ko string ma convert kr dey ga then wo jab string ma hojay ga to stio us last wala run hoga or wo us ko integer ma kr dey ga is trha sa id us line sa bahir ajay gi
      if (existingid == id)
      {
        return false;
      }
    }
  }
  return true;
}
void Add_Customers()
{
  int id;
  string name;
  string address;
  while (true)
  {
    cout << "Enter Customer ID: ";
    cin >> id;
    if (Check_Unique_ID(id))
    {
      break;
    }
    else
    {
      cout << "Customer Id Already Exist Enter a Unique ID!" << endl;
    }
  }
  cout << "Enter Customer Name: ";
  cin >> name;
  cout << "Enter Customer Address: ";
  cin >> address;
  Customers customer(id, name, address);
  ofstream obj("Customers.txt", ios::app);
  if (obj.is_open())
  {
    customer.Save_To_File(obj);
    cout << "Customer Added Successfully " << endl;
  }
  else
  {
    cout << "File Not Found ! " << endl;
  }
}
void viewCustomer()
{
  int searchId;
  cout << "Enter Customer ID to search: ";
  cin >> searchId;

  ifstream inFile("Customers.txt");
  if (inFile.is_open())
  {
    string line;
    bool found = false;
    while (getline(inFile, line))
    {
      istringstream ss(line); // ya aik class hs isstring stream ya help krti ha string sa data alag akag krnay ma jasay id name address alag alag krna ho to use krein gay is kay liya oper #include<sstream> add krni hoti ha
      string id_str, name, address;

      // Read ID
      getline(ss, id_str, ',');
      int id=stoi(id_str); // ya yaha ss sa nikalay ga id or store kray ga id_str ma yaha comma ka mtlb ha kay ya comma tk jay ga jasay coma mla to stop hojay ga isi description ya ha
      /*getline(ss, id_str, ',') will read from the stream ss until it encounters the delimiter ,. The characters read are stored in the string id_str.
The delimiter , itself is not included in id_str but is removed from the stream.
For example, if the line is "293,Shayan,Lahore", the first getline call will read "293" into id_str.
      int id = stoi(id_str);*/
      // Read Name
      getline(ss, name, ',');
      // Read Address
      getline(ss, address);
      if (searchId == id)
      {
        Customers customer(searchId, name, address);
        customer.display();
        found = true;
        break;
      }
    }
    inFile.close();
    if (!found)
    {
      cout << "Customer with ID " << searchId << " not found." << endl;
    }
  }
  else
  {
    cerr << "Error opening file for reading." << endl;
  }
}
int main()
{
  int choice;
  do
  {
    cout << "1.Add Customer " << endl;
    cout << "2.View Customer Via Customer ID " << endl;
    cout << "2.Exit" << endl;
    cout << "Enter Your Choice: " << endl;
    cin >> choice;
    if (choice == 1)
    {
      Add_Customers();
    }
    else
    {
      cout << "Best of Luck " << endl;
    }
  } while (choice != 2);
}
//----------------------------Now Its easy to make the project code of my Bank Management system with input validations + Uniqueness of Ids + Retreiving data of any customer iva id 
//Acha ab yaha pr na retrive hoga sara data ma yaha aik or optiom menuw ma dey skta kay restirve any data of any customer to waha customer id ley ga or uskay bad chekc kray ga or krnay kay bad jab sab hojay ga to ham call kr rhay thay pahaly cusotmer.display ko jo sari display kr rhatha yaha ham us class ma alaga alag get mehtos bana dein gay to agar user select krta ha hamara optin view any cusotmer any detial to wo id dey ga pphr choose kray ga kya chahiya to ham jab constructor ko pass krein gay to jab display call hoga to ham for example customer.getaddress() is thra kr kay required data display kr sktay hain agar to wo choose kray adress chahiya to adress name chhaiya to name email chaihya to email/

//Now ab Bank kay baki modules bananay hain first make the sample diagram or structure of the code header fiels ma sstream,ifstream,regex,iostream,string or bhi agar zarorat ho to use kr sktay serach kr kay 