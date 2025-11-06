#include<bits/stdc++.h>
#include <unistd.h>

using namespace std;

class director {
    string id, name, address;
public:
    void setId(string ID) { id = ID; }
    void setName(string NAME) { name = NAME; }
    void setAddress(string ADDRESS) { address = ADDRESS; }
    string getId() { return id; }
    string getName() { return name; }
    string getAddress() { return address; }
};

class officers {
    string id, name, address, join_date;
    int salary;
public:
    officers() : id(""), name(""), address(""), salary(0), join_date("") {}
    void setId(string ID) { id = ID; }
    void setName(string NAME) { name = NAME; }
    void setAddress(string ADDRESS) { address = ADDRESS; }
    void setSalary(int Salary) { salary = Salary; }
    void setJoinDate(string JOIN_DATE) { join_date = JOIN_DATE; }
    string getId() { return id; }
    string getName() { return name; }
    string getAddress() { return address; }
    int getSalary() { return salary; }
    string getJoinDate() { return join_date; }
    void displayDetails() {
        cout << "ID: " << id << ", Name: " << name << ", Address: " << address << ", Salary: " << salary << ", Join Date: " << join_date << endl;
    }
};

class manager {
    string id, name, address;
public:
    void setId(string ID) { id = ID; }
    void setName(string NAME) { name = NAME; }
    void setAddress(string ADDRESS) { address = ADDRESS; }
    string getId() { return id; }
    string getName() { return name; }
    string getAddress() { return address; }
};

class employee {
    string name, address;
    int year;
public:
    void setName(string NAME) { name = NAME; }
    void setAddress(string ADDRESS) { address = ADDRESS; }
    void setYear(int Year) { year = Year; }
    string getName() { return name; }
    string getAddress() { return address; }
    int getYear() { return year; }
};

class resources {

};

// add director
void add_director(director &dir) {
    string ID, NAME, ADDRESS;
    cout << "\tEnter ID of Director: ";
    cin >> ID;
    dir.setId(ID);
    cout << "\tEnter Name of Director: ";
    cin.ignore();
    getline(cin, NAME);
    dir.setName(NAME);
    cout << "\tEnter Address of Director: ";
    getline(cin, ADDRESS);
    dir.setAddress(ADDRESS);

    ofstream out("director.txt", ios::app);
    if (!out) {
        cout << "\tError: File can't be opened!" << endl;
    }
    else {
        out << dir.getId() << " : " << dir.getName() << " : " << dir.getAddress() << endl;
        cout << "\tDirector added successfully!" << endl;
    }
    out.close();
}

//add officer
void add_officer(officers &officer) {
    string ID, NAME, ADDRESS, JOIN_DATE;
    int SALARY;
    cout << "\tEnter ID of Officer: ";
    cin >> ID;
    officer.setId(ID);
    cout << "\tEnter Name of Officer: ";
    cin.ignore();
    getline(cin, NAME);
    officer.setName(NAME);
    cout << "\tEnter Address of Officer: ";
    getline(cin, ADDRESS);
    officer.setAddress(ADDRESS);
    cout << "\tEnter Salary of Officer: ";
    cin >> SALARY;
    officer.setSalary(SALARY);
    cout << "\tEnter Join Date of Officer: ";
    cin.ignore();
    getline(cin, JOIN_DATE);
    officer.setJoinDate(JOIN_DATE);

    ofstream out("officer.txt", ios::app);
    if (!out) {
        cout << "\tError: File can't be opened!" << endl;
    }
    else {
        out << officer.getId() << " : " << officer.getName() << " : " << officer.getAddress() << " : "
            << officer.getSalary() << " : " << officer.getJoinDate() << endl;
        cout << "\tOfficer added successfully!" << endl;
    }
    out.close();
}

// add manager
void add_manager(manager &mgr) {
    string ID, NAME, ADDRESS;
    cout << "\tEnter ID of Manager: ";
    cin >> ID;
    mgr.setId(ID);
    cout << "\tEnter Name of Manager: ";
    cin.ignore();
    getline(cin, NAME);
    mgr.setName(NAME);
    cout << "\tEnter Address of Manager: ";
    getline(cin, ADDRESS);
    mgr.setAddress(ADDRESS);

    ofstream out("manager.txt", ios::app);
    if (!out) {
        cout << "\tError: File can't be opened!" << endl;
    }
    else {
        out << mgr.getId() << " : " << mgr.getName() << " : " << mgr.getAddress() << endl;
        cout << "\tManager added successfully!" << endl;
    }
    out.close();
}

// add employee
void add_employee(employee &emp) {
    string NAME, ADDRESS;
    int YEAR;
    cout << "\tEnter Name of Employee: ";
    cin.ignore();
    getline(cin, NAME);
    emp.setName(NAME);
    cout << "\tEnter Address of Employee: ";
    getline(cin, ADDRESS);
    emp.setAddress(ADDRESS);
    cout << "\tEnter Year of Joining: ";
    cin >> YEAR;
    emp.setYear(YEAR);

    ofstream out("employee.txt", ios::app);
    if (!out) {
        cout << "\tError: File can't be opened!" << endl;
    }
    else {
        out << emp.getName() << " : " << emp.getYear() << " : " << emp.getAddress() << endl;
        cout << "\tEmployee added successfully!" << endl;
    }
    out.close();
}

//add resources
void add_resources(resources &res) {
    cout << "\tAdding resources functionality will be implemented here." << endl;
}

//update director
void update_director(director obj)
{
   string ID;
    cout<< "\tEnter director ID:";
    cin>>ID;
    ifstream infile("director.txt");
    ofstream outfile("director temp.txt");
    if(!infile || !outfile)cout<< "\tError: File Can't Open!"<<endl;
    string line;
    bool found=false;
    while(getline(infile,line)){
        int data=line.find(ID);
        if(data!=string::npos)
        {
            string ADDRESS;
    cout<<"\tEnter Address of Officer :";
    cin>>ADDRESS;
    obj.setAddress(ADDRESS);

    int newPos = line.find_last_of(':');
    line.replace(newPos +1, string::npos,obj.getAddress());
        }
        outfile<<line<<endl;
        found=true;
        }
        if(!found)
        {
            cout<< "\tDirector not found!"<<endl;
        }
        outfile.close();
        infile.close();
        remove("director.txt");
        rename("director temp.txt","director.txt");
        cout<< "\tData Uploaded!"<<endl;
}
//update officer
void update_officers(officers obj)
{
   string ID;
    cout<< "\tEnter officer ID:";
    cin>>ID;
    ifstream infile("officer.txt");
    ofstream outfile("officer temp.txt");
    if(!infile || !outfile)cout<< "\tError: File Can't Open!"<<endl;
    string line;
    bool found=false;
    while(getline(infile,line)){
        int data=line.find(ID);
        if(data!=string::npos)
        {
            string ADDRESS;
    cout<<"\tEnter Address of Officer :";
    cin>>ADDRESS;
    obj.setAddress(ADDRESS);

    int newPos = line.find_last_of(':');
    line.replace(newPos +1, string::npos,obj.getAddress());
        }
        outfile<<line<<endl;
        found=true;
        }
        if(!found)
        {
            cout<< "\tOfficer not found!"<<endl;
        }
        outfile.close();
        infile.close();
        remove("officer.txt");
        rename("officer temp.txt","officer.txt");
        cout<< "\tData Uploaded!"<<endl;
}

//update manager
void update_manager(manager obj)
{
   string ID;
    cout<< "\tEnter Manager ID:";
    cin>>ID;
    ifstream infile("manager.txt");
    ofstream outfile("manager temp.txt");
    if(!infile || !outfile)cout<< "\tError: File Can't Open!"<<endl;
    string line;
    bool found=false;
    while(getline(infile,line)){
        int data=line.find(ID);
        if(data!=string::npos)
        {
            string ADDRESS;
    cout<<"\tEnter Address of Manager :";
    cin>>ADDRESS;
    obj.setAddress(ADDRESS);

    int newPos = line.find_last_of(':');
    line.replace(newPos +1, string::npos,obj.getAddress());
        }
        outfile<<line<<endl;
        found=true;
        }
        if(!found)
        {
            cout<< "\tManager not found!"<<endl;
        }
        outfile.close();
        infile.close();
        remove("manager.txt");
        rename("manager temp.txt","manager.txt");
        cout<< "\tData Uploaded!"<<endl;
}

void update_employee(employee obj)
{
   string ID;
    cout<< "\tEnter Employee ID:";
    cin>>ID;
    ifstream infile("employee.txt");
    ofstream outfile("employee temp.txt");
    if(!infile || !outfile)cout<< "\tError: File Can't Open!"<<endl;
    string line;
    bool found=false;
    while(getline(infile,line)){
        int data=line.find(ID);
        if(data!=string::npos)
        {
            string ADDRESS;
    cout<<"\tEnter Address of Employee :";
    cin>>ADDRESS;
    obj.setAddress(ADDRESS);

    int newPos = line.find_last_of(':');
    line.replace(newPos +1, string::npos,obj.getAddress());
        }
        outfile<<line<<endl;
        found=true;
        }
        if(!found)
        {
            cout<< "\tEmployee not found!"<<endl;
        }
        outfile.close();
        infile.close();
        remove("employee.txt");
        rename("employee temp.txt","employee.txt");
        cout<< "\tData Uploaded!"<<endl;
}

void update_resources(resources &res) {
    cout << "\tAdding resources functionality will be implemented here." << endl;
}
// delete director
void delete_director() {
    string ID;
    cout << "\tEnter Director ID to delete: ";
    cin >> ID;

    ifstream in("director.txt");
    ofstream out("temp.txt");
    if (!in || !out) {
        cout << "\tError: File can't be opened!" << endl;
        return;
    }

    string line;
    bool found = false;
    while (getline(in, line)) {
        if (line.find(ID) != string::npos) {
            found = true;
            continue;
        }
        out << line << endl;
    }
    in.close();
    out.close();

    if (found) {
        remove("director.txt");
        rename("temp.txt", "director.txt");
        cout << "\tDirector deleted successfully!" << endl;
    }
    else {
        cout << "\tDirector not found!" << endl;
    }
}

// delete officer
void delete_officer() {
    string ID;
    cout << "\tEnter Officer ID to delete: ";
    cin >> ID;

    ifstream in("officer.txt");
    ofstream out("temp.txt");
    if (!in || !out) {
        cout << "\tError: File can't be opened!" << endl;
        return;
    }

    string line;
    bool found = false;
    while (getline(in, line)) {
        if (line.find(ID) != string::npos) {
            found = true;
            continue;
        }
        out << line << endl;
    }
    in.close();
    out.close();

    if (found) {
        remove("officer.txt");
        rename("temp.txt", "officer.txt");
        cout << "\tOfficer deleted successfully!" << endl;
    }
    else {
        cout << "\tOfficer not found!" << endl;
    }
}

// delete manager
void delete_manager() {
    string ID;
    cout << "\tEnter Manager ID to delete: ";
    cin >> ID;

    ifstream in("manager.txt");
    ofstream out("temp.txt");
    if (!in || !out) {
        cout << "\tError: File can't be opened!" << endl;
        return;
    }

    string line;
    bool found = false;
    while (getline(in, line)) {
        if (line.find(ID) != string::npos) {
            found = true;
            continue;
        }
        out << line << endl;
    }
    in.close();
    out.close();

    if (found) {
        remove("manager.txt");
        rename("temp.txt", "manager.txt");
        cout << "\tManager deleted successfully!" << endl;
    }
    else {
        cout << "\tManager not found!" << endl;
    }
}

// delete employee
void delete_employee() {
    string NAME;
    cout << "\tEnter Employee Name to delete: ";
    cin.ignore();
    getline(cin, NAME);

    ifstream in("employee.txt");
    ofstream out("temp.txt");
    if (!in || !out) {
        cout << "\tError: File can't be opened!" << endl;
        return;
    }

    string line;
    bool found = false;
    while (getline(in, line)) {
        if (line.find(NAME) != string::npos) {
            found = true;
            continue;
        }
        out << line << endl;
    }
    in.close();
    out.close();

    if (found) {
        remove("employee.txt");
        rename("temp.txt", "employee.txt");
        cout << "\tEmployee deleted successfully!" << endl;
    }
    else {
        cout << "\tEmployee not found!" << endl;
    }
}

// delete resources
void delete_resources() {

    cout << "\tDeleting resources functionality will be implemented here." << endl;
}

//Director search
Director_Search(director ob)
{
    string ID;
    cout<< "\tEnter Director ID:";
    cin>>ID;
    ifstream in("director.txt");
    if(!in)cout<< "\tError: File Can't Open!"<<endl;
    string line;
    bool found=false;
    while(getline(in,line)){
        int data=line.find(ID);
        if(data!=string::npos)
        {
            cout<< "\t"<<line<<endl;
            found=true;
        }
        if(!found)
        {
            cout<< "\tDirector not found!"<<endl;
        }
    }
    in.close();
}

//search officer
officer_Search(officers ob)
{
    string ID;
    cout<< "\tEnter Officer ID:";
    cin>>ID;
    ifstream in("officer.txt");
    if(!in)cout<< "\tError: File Can't Open!"<<endl;
    string line;
    bool found=false;
    while(getline(in,line)){
        int data=line.find(ID);
        if(data!=string::npos)
        {
            cout<< "\t"<<line<<endl;
            found=true;
        }
        if(!found)
        {
            cout<< "\tOfficer not found!"<<endl;
        }
    }
    in.close();
}

//search Manager
Manager_Search(manager ob)
{
    string ID;
    cout<< "\tEnter Manager ID:";
    cin>>ID;
    ifstream in("manager.txt");
    if(!in)cout<< "\tError: File Can't Open!"<<endl;
    string line;
    bool found=false;
    while(getline(in,line)){
        int data=line.find(ID);
        if(data!=string::npos)
        {
            cout<< "\t"<<line<<endl;
            found=true;
        }
        if(!found)
        {
            cout<< "\tManager not found!"<<endl;
        }
    }
    in.close();
}

//Employee search
Employee_Search(employee ob)
{
    string name;
    cout<< "\tEnter Employee Name:";
    cin>>name;
    ifstream in("employee.txt");
    if(!in)cout<< "\tError: File Can't Open!"<<endl;
    string line;
    bool found=false;
    while(getline(in,line)){
        int data=line.find(name);
        if(data!=string::npos)
        {
            cout<< "\t"<<line<<endl;
            found=true;
        }
        if(!found)
        {
            cout<< "\tEmployee not found!"<<endl;
        }
    }
    in.close();
}
// Search resources
void search_resources() {

    cout << "\tSearch resources functionality will be implemented here." << endl;
}

int main() {
    while (1) {system("cls");
        cout << ">>>>>>>> COMPANY MANAGEMENT SYSTEM <<<<<<<<" << endl;
        cout << "\nPRESS 1: To Enter data" << endl;
        cout << "PRESS 2: To Search data" << endl;
        cout << "PRESS 3: To Show data" << endl;
        cout << "PRESS 4: To Update data" << endl;
        cout << "PRESS 5: To Delete data" << endl;
        cout << "PRESS 6: Exit" << endl;

        int choice;
        cout << "\nEnter your choice: ";
        cin >> choice;

        //Add infomation
        switch (choice) {
            case 1: {system("cls");
                int sub_choice;
                cout << "\n1. Add Director\n2. Add Officer\n3. Add Manager\n4. Add Employee\n5. Add Resources\n";
                cout << "Enter your choice: ";
                cin >> sub_choice;

                switch (sub_choice) {
                    case 1: {
                        director dir;
                        add_director(dir);sleep(3);
                        break;
                    }
                    case 2: {
                        officers officer;
                        add_officer(officer);sleep(3);
                        break;
                    }
                    case 3: {
                        manager mgr;
                        add_manager(mgr);sleep(3);
                        break;
                    }
                    case 4: {
                        employee emp;
                        add_employee(emp);sleep(3);
                        break;
                    }
                    case 5: {
                        resources res;
                        add_resources(res);sleep(3);
                        break;
                    }
                    default:
                        cout << "\nInvalid choice!" << endl;sleep(3);
                        break;
                }
                break;
            }

            //Search infomation
            case 2: {system("cls");
                int sub_choice;
                cout << "\n1. Search Director\n2. Search Officer\n3. Search Manager\n4. Search Employee\n5. Search Resources\n";
                cout << "Enter your choice: ";
                cin >> sub_choice;
    switch (sub_choice) {
                    case 1: {
                        director dir;
                        Director_Search(dir);sleep(3);
                        break;
                    }
                    case 2: {
                        officers officer;
                        officer_Search(officer);sleep(3);
                        break;
                    }
                    case 3: {
                        manager mgr;
                        Manager_Search(mgr);sleep(3);
                        break;
                    }
                    case 4: {
                        employee emp;
                        Employee_Search(emp);sleep(3);
                        break;
                    }
                    case 5: {
                        resources res;
                        search_resources();sleep(3);
                        break;
                    }
                    default:
                        cout << "\nInvalid choice!" << endl;sleep(3);
                        break;
                }
                break;
            }

            //Show information
            case 3: {system("cls");
                int sub_choice;
                cout << "\n1. Show Directors\n2. Show Officers\n3. Show Managers\n4. Show Employees\n5. Show Resources\n";
                cout << "Enter your choice: ";
                cin >> sub_choice;

                switch (sub_choice) {
                    case 1: {
                        cout << "\nShowing Directors:" << endl;
                        ifstream in("director.txt");
                        if (!in) {
                            cout << "\tError: File can't be opened!" << endl;
                        } else {
                            string line;
                            while (getline(in, line)) {
                                cout << "\t" << line << endl;
                            }
                            in.close();
                        }sleep(3);
                        break;
                    }
                    case 2: {system("cls");
                        cout << "\nShowing Officers:" << endl;
                        ifstream in("officer.txt");
                        if (!in) {
                            cout << "\tError: File can't be opened!" << endl;
                        } else {
                            string line;
                            while (getline(in, line)) {
                                cout << "\t" << line << endl;
                            }
                            in.close();
                        }sleep(3);
                        break;
                    }
                    case 3: {system("cls");
                        cout << "\nShowing Managers:" << endl;
                        ifstream in("manager.txt");
                        if (!in) {
                            cout << "\tError: File can't be opened!" << endl;
                        } else {
                            string line;
                            while (getline(in, line)) {
                                cout << "\t" << line << endl;
                            }
                            in.close();
                        }sleep(3);
                        break;
                    }
                    case 4: {system("cls");
                        cout << "\nShowing Employees:" << endl;
                        ifstream in("employee.txt");
                        if (!in) {
                            cout << "\tError: File can't be opened!" << endl;
                        } else {
                            string line;
                            while (getline(in, line)) {
                                cout << "\t" << line << endl;
                            }
                            in.close();
                        }sleep(3);
                        break;
                    }
                    case 5: {system("cls");
                        cout << "\nShowing Resources:" << endl;
                        // Placeholder for show resources functionality
                        cout << "\tShowing resources functionality will be implemented here." << endl;
                        sleep(3);
                        break;
                    }
                    default:
                        cout << "\nInvalid choice!" << endl;
                        sleep(3);
                        break;
                }
                break;
            }

            //Upload information
            case 4: {system("cls");
                int sub_choice;
                cout << "\n1. Update Director\n2. Update Officer\n3. Update Manager\n4. Update Employee\n5. Update Resources\n";
                cout << "Enter your choice: ";
                cin >> sub_choice;
                switch (sub_choice) {
                    case 1: {
                        director dir;
                        update_director(dir);sleep(3);
                        break;
                    }
                    case 2: {
                        officers officer;
                        update_officers(officer);sleep(3);
                        break;
                    }
                    case 3: {
                        manager mgr;
                        update_manager(mgr);sleep(3);
                        break;
                    }
                    case 4: {
                        employee emp;
                        update_employee(emp);sleep(3);
                        break;
                    }
                    case 5: {
                        resources res;
                        update_resources(res);sleep(3);
                        break;
                    }
                    default:
                        cout << "\nInvalid choice!" << endl;sleep(3);
                        break;
                }
                break;
            }

            ////Delete information
            case 5: {system("cls");
                int sub_choice;
                cout << "\n1. Delete Director\n2. Delete Officer\n3. Delete Manager\n4. Delete Employee\n5. Delete Resources\n";
                cout << "Enter your choice: ";
                cin >> sub_choice;

                switch (sub_choice) {
                    case 1:
                        delete_director();sleep(3);
                        break;
                    case 2:
                        delete_officer();sleep(3);
                        break;
                    case 3:
                        delete_manager();sleep(3);
                        break;
                    case 4:
                        delete_employee();sleep(3);
                        break;
                    case 5:
                        delete_resources();sleep(3);
                        break;
                    default:
                        cout << "\nInvalid choice!" << endl;sleep(3);
                        break;
                }
                break;
            }
            case 6:system("cls");
                cout << "\nExiting... Goodbye!" << endl;
                //sleep(3);
                exit(0);
            default:
                cout << "\nInvalid choice! Please enter a valid option." << endl;
                sleep(3);
                break;
        }
    }

    return 0;
}
