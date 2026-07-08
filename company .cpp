#include <iostream>
#include <string>
using namespace std;

class Company
{
private:
    string ownerName;

protected:
    string companyname;

public:
    Company(string o, string c)
    {
        ownerName = o;
        companyname = c;
    }

    void set(string o, string c)
    {
        ownerName = o;
        companyname = c;
    }

    virtual string getAddres(){
        return "Irbid";
    }

    virtual void print()
    {
        cout << "Company Name: " << companyname << endl;
        cout << "Company Owner Name: " << ownerName << endl;
    }
    
    virtual ~Company(){
        cout << "  company is closed" << endl;
    }
};

class RealCompany : public Company
{
private:
    string address;
    double area;

public:
    RealCompany(string o, string c, string a, double ar) : Company(o, c)
    {
        address = a;
        area = ar;
    }

    void set(string o, string c, string a, double ar)
    {
        Company::set(o, c);
        address = a;
        area = ar;
    }

    virtual string getAddres()
    {
        return address;
    }

    virtual void print()
    {
        Company::print();
        cout << "Company Address: " << getAddres() << endl;
        cout << "Company Area: " << area << endl;
    }

    virtual ~RealCompany()
    {
        cout << "companyname" << endl; // ملاحظة: بناءً على السطر 71 بالصورة
    }
};

class OnLineCompany : public Company
{
private:
    string website;

public:
    OnLineCompany(string o, string c, string w) : Company(o, c)
    {
        website = w;
    }

    void set(string o, string c, string w) {
        Company::set(o, c);
        website = w;
    }

    virtual string getAddres()
    {
        return website;
    }

    virtual void print()
    {
        Company::print();
        cout << endl;
        cout << "Company Website: " << website << endl;
    }

    virtual ~OnLineCompany() {
        cout << "website" << endl;
    }
};

void showCompanyInfo(Company *c) {
    c->print();
}

int main()
{
    //1. Dynamic object for RealCompany
    Company* realC = new RealCompany("Adam Ali", "JUST", "Irbid", 450); // القيمة الأخيرة تقديرية لعدم وضوح السطر كاملاً بالصورة

    //2. Dynamic object for OnLineCompany
    Company* onlineC = new OnLineCompany("Salma Omar", "DressModa", "www.dressmoda.com"); // القيمة الأخيرة تقديرية لعدم وضوح السطر كاملاً بالصورة

    cout << "**********Real Company Information**********\n";

    // 3. Print real company info
    showCompanyInfo(realC);

    cout << "\n**********Online Company Information**********\n";

    // 4. Print online company info
    showCompanyInfo(onlineC);

    cout << endl;

    // 5. Release memory
    delete realC;
    delete onlineC;

    return 0;
}
