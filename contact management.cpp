#include <iostream>
using namespace std;
// Input data from user
string userNames[100] = {"Rida", "Amna", "Irum"};
string passwords[100] = {"123", "456", "789"};
int userCount = 3;

// Admin Data
void viewAllUsers();
void viewContactsAdmin();
void deleteUserAdmin();
void deleteContactAdmin();

// Contact data
string contactNames[100]={"Ali","Ahmed","Saba"};
int contactPhones[100] ={030045,033345,03224536} ;
string contactOwner[100] ; // name of owner

int contactCount = 0;

// Admin menu
void adminMenu()
{
    int choice;
    while (true)
    {
        cout << "*Admin Menu*" << endl;
        cout << "1. View All Users:" << endl;
        cout << "2. View All Contacts:" << endl;
        cout << "3. Delete User:" << endl;
        cout << "4. Delete Contact" << endl;
        cout << "5. Logout" << endl;
        cin >> choice;

        if (choice == 1)
            viewAllUsers();
        else if (choice == 2)
           {
			 viewContactsAdmin();
            for(int i=0;i<3;i++)
            cout<<contactNames[i]<<endl;
        }
        else if (choice == 3)
            deleteUserAdmin();
        else if (choice == 4)
            deleteContactAdmin();
        else if (choice == 5)
            break;
        else
            cout << "Invalid choice!" << endl;
    }
}

void viewAllUsers()
{
    cout << " *All Users* " << endl;
    bool found = false;

    for (int i = 0; i < userCount; i++)
    { //-------------------------------------------

        cout << i + 1 << "." << userNames[i] << endl;
        found = true;
    }

    if (!found)
        cout << "No User found." << endl;
}

// View Contacts
void viewContactsAdmin()
{
    cout << " *All Contacts* " << endl;
    bool found = false;

    for (int i = 0; i < contactCount; i++)
    {

        cout << i + 1 << "." << contactNames[i] << "-" << contactPhones[i] << endl;
        found = true;
    }

    
}

// Delete Contact
void deleteContactAdmin()
{
    cout << "Enter contact name to delete:" << endl;
    string name;
    cin >> name;
    for (int i = 0; i < contactCount; i++)
    {
        if (contactNames[i] == name)
        { // Shift elements up
            for (int j = 0; j < contactCount - 1; j++)
            {
                contactNames[j] = contactNames[j + 1];
                contactPhones[j] = contactPhones[j + 1];
                contactOwner[j] = contactOwner[j + 1];
            }
            contactCount--;
            cout << "Contact deleted!" << endl;
            return;
        }
    }
    cout << "Contact not found." << endl;
}
// Delete Contact
void deleteUserAdmin()
{
    cout << "Enter contact name to delete:" << endl;
    string name;
    cin >> name;
    for (int i = 0; i < userCount; i++)
    {
        if (userNames[i] == name)
        { // Shift elements up
            for (int j = i; j < userCount - 1; j++)
            {
                userNames[j] = userNames[j + 1];
            }
            userCount--;
            cout << "User deleted!" << endl;
            return;
        }
    }
    cout << "User not found." << endl;
}

// -----------------------------------------------------------------------
// Sign Up
void signUp()
{
    cout << " *Sign Up* " << endl;
    string user, password;
    cout << "Enter new username: " << endl;
    cin >> user;
    cout << "Enter password: " << endl;
    cin >> password;
    
    for (int i=0;i<=userCount;i++)
	 {
    	if (user == userNames[i]) {
       cout << "User already exist!"; 	
	   return;	
		}
	}
    

    userNames[userCount] = user;
    passwords[userCount] = password;
    userCount++;
    cout << "Your account has been created! " << endl;

}
// Sign In
string signIn()
{
    cout << " *Sign In* " << endl;
    string user, password;
    cout << "Username:";
    cin >> user;
    cout << "Password:";
    cin >> password;
    for (int i = 0; i < userCount; i++)
    {
        if (userNames[i] == user && passwords[i] == password)
        {

            cout << "Log In successful!" << endl;
            return user;
        }
    }
    cout << "InValid login!" << endl;
    return " ";
}

// Add Contact
void addContact(string owner)
{
    cout << " *Add Contact* " << endl;
    cout << "Name:";
    cin >> contactNames[contactCount];
    cout << "Phone:";
    cin >> contactPhones[contactCount];
    contactOwner[contactCount] = owner;
    contactCount++;

    cout << "Contact added!" << endl;
}
// View Contacts
void viewContacts(string owner)
{
    cout << " *Your Contacts* " << endl;
    bool found = false;

    for (int i = 0; i < contactCount; i++)
    {
        if (contactOwner[i] == owner)
        {
            cout << i + 1 << "." << contactNames[i] << "-" << contactPhones[i] << endl;
            found = true;
        }
    }

    if (!found)
        cout << "No contacts found." << endl;
}
// Search contact
void searchContact(string owner)
{
    cout << "Enter name to search: ";
    string name;
    cin >> name;
    bool found = false;
    for (int i = 0; i < contactCount; i++)
    {
        if (contactOwner[i] == owner && contactNames[i] == name)
        {
            cout << "Contacts  found." << contactNames[i] << "-" << contactPhones[i] << endl;
            found = true;
        }
    }

    if (!found)
        cout << "Contact not found." << endl;
}
// Delete Contact
void deleteContact(string owner)
{
    cout << "Enter contact name to delete:" << endl;
    string name;
    cin >> name;
    for (int i = 0; i < contactCount; i++)
    {
        if (contactOwner[i] == owner && contactNames[i] == name)
        { // Shift elements up
            for (int j = 0; j < contactCount - 1; j++)
            {
                contactNames[j] = contactNames[j + 1];
                contactPhones[j] = contactPhones[j + 1];
                contactOwner[j] = contactOwner[j + 1];
            }
            contactCount--;
            cout << "Contact deleted!" << endl;
            return;
        }
    }
    cout << "Contact not found." << endl;
}

// Main
int main()
{
    system("cls");
    int choice;
    int searchContacts;
    while (true)
    {
        cout << "\n1. Sign Up \n2. Sign In \n3 .Exit \n Enter choice:" << endl;
        cin >> choice;

        if (choice == 1)
        {
            signUp();
        }

        else if (choice == 2)
        {
            cout << "Are you Admin or User? \n1. Admin \n2. User" << endl;
            int role;
            cin >> role;
            if(role == 1)
            {
                string adminUser, adminPass;
                cout << "Enter Admin Username: ";
                cin >> adminUser;
                cout << "Enter Admin Password: ";
                cin >> adminPass;

                if (adminUser == "admin" && adminPass == "admin123")
                {
                    cout << "Admin Login Successful!" << endl;
                    adminMenu();
                    continue;
                    
                }
                else
                {
                    cout << "Invalid Admin Credentials!" << endl;
                    continue;
                }
            }
            if(role == 2)
            {
            
                string loggedUser = signIn();
                if (loggedUser == "")
                    continue;
                // User menu
                int menu;
                while (true)
                {
                    cout << "Contact Menu:" << endl;
                    cout << "1. Add Contact :" << endl;
                    cout << "2.  View Contact :" << endl;
                    cout << "3. Search Contact :" << endl;
                    cout << "4. Delete Contact :" << endl;
                    cout << "5. Logged out :" << endl;
                    cout << "Enter choice :" << endl;
                    cin >> menu;
    
                    if (menu == 1)
                        addContact(loggedUser);
                    else if (menu == 2)
                        viewContacts(loggedUser);
                    else if (menu == 3)
                        searchContact(loggedUser);
                    else if (menu == 4)
                        deleteContact(loggedUser);
    
                    else if (menu == 5)
                        break;
                    else
                        cout << "Invalid input!" << endl;
                }
            }
            else
                cout << "Invalid Choice!!";


        }
        else if (choice == 3)
        {
            break;
        }
        else
        {
            "Invalid Choice!";
        }
    }

    return 0;
}
