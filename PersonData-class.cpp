// 10-31-2025


#include <iostream>
#include <string>
using namespace std;

// Base class PersonData
class PersonData
{
private:
    string lastName;
    string firstName;
    string address;
    string city;
    string state;
    string zip;
    string phone;
    string email;
    
public:
 
    // Setters and Getters for PersonData
    void setLastName (string ln) {
        lastName = ln;
    }
    string getLastName() const {
        return lastName;
    }
    
    void setFirstName (string fn) {
        firstName = fn;
    }
    string getFirstName() const {
        return firstName;
    }

    void setAddress (string addr) {
        address = addr;
    }
    string getAddress() const {
        return address;
    }

    void setCity (string c) {
        city = c;
    }
    string getCity() const {
        return city;
    }

    void setState (string st) {
        state = st;
    }
    string getState() const {
        return state;
    }

    void setZip (string zp) {
        zip =zp;
    }
    string getZip() const {
        return zip;
    }

    void setPhone (string ph) {
        phone = ph;
    }
    string getPhone() const {
        return phone;
    }

    void setEmail (string em) {
        email = em;
    }
    string getEmail() const {
        return email;
    }

    // Get data for PersonData
    void getdata()
    {
        string ln;
        cout << "Last Name: ";
        getline(cin, ln);
        setLastName(ln);

        string fn;
        cout << "First Name: ";
        getline(cin, fn);
        setFirstName(fn);

        string addr;
        cout << "Address: ";
        getline(cin, addr);
        setAddress(addr);

        string c;
        cout << "City: ";
        getline(cin, c);
        setCity(c);

        string st;
        cout << "State: ";
        getline(cin, st);
        setState(st);

        string zp;
        cout << "Zip: ";
        getline(cin, zp);
        setZip(zp);

        string ph;
        cout << "Phone: ";
        getline(cin, ph);
        setPhone(ph);

        string em;
        cout << "Email: ";
        getline(cin, em);
        setEmail(em);
    }

    // Display PersonData
    void display() const
    {
        cout << "Name: " << getFirstName() << " " << getLastName() << endl;
        cout << "Address: " << getAddress() << ", " << getCity() << ", " << getState()  << " " << getZip() << endl;
        cout << "Phone: " << getPhone() << endl;
        cout << "Email: " << getEmail() << endl;
    }
};

// Sub class CustomerData from PersonData
class CustomerData : public PersonData
{
private:
    int customerNumber;
    bool mailingList;

public:

    // Setters and Getters for CustomerData
    void setCustomerNumber(int custNum) {
        customerNumber = custNum;
    }
    int getCustomerNumber() const {
        return customerNumber;
    }

    void setMailingList(bool ml) {
        mailingList = ml;
    }
    bool getMailingList() const {
        return mailingList;
    }

    // Get data for CustomerData
    void getdata()
    {
        PersonData::getdata();

        int custNum;
        cout << "Customer Number: ";
        cin >> custNum;
        setCustomerNumber(custNum);

        char ml;
        cout << "Mailing List (Y/N): ";
        cin >> ml;
        mailingList = (ml == 'Y' || ml == 'y');
        cin.ignore(); // Clear input before getline
    }

    // Display function for CustomerData
    void display() const
    {
        PersonData::display();
        cout << "Customer Number: " << getCustomerNumber() << endl;
        cout << "Mailing List: " << (getMailingList() ? "Yes" : "No") << endl;
    }
};

// Sub class VendData from PersonData
class VendData : public PersonData
{
private:
    string vendCompany; // Vendor Company Name

public:
    void setVendCompany(string vc) { // Setter for Vendor Company Name
        vendCompany = vc;
    }
    string getVendCompany() const { // Getter for Vendor Company Name
        return vendCompany;
    }

    // Get data for VendData
    void getdata()
    {
        PersonData::getdata();
        
        string vc;
        cout << "Vendor Company Name: ";
        getline(cin, vc);
        setVendCompany(vc);
    }
    
    // Display function for VendData
    void display() const
    {
        PersonData::display();
        cout << "Vendor Company: " << getVendCompany() << endl;
    }
};



int main()
{

    // Create objects for CustomerData and VendData
    CustomerData c;
    VendData v;

    // Get and display CustomerData
    cout << "--- Customer Data ---" << endl;
    cout << "Enter data" << endl;
    c.getdata();
    cout << endl << "Displaying data" << endl;
    c.display();

    // Get and display VendData
    cout << endl << "--- Vendor Data ---" << endl;
    cout << "Enter data" << endl;
    v.getdata();
    cout << endl << "Displaying data" << endl;
    v.display();

    system("pause");
    return 0;
}
