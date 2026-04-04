#include<iostream>
#include<string>
using namespace std;

struct Book {
    int id;
    string title;
    string author;
    string category;
    float price;
    int stock;
};

struct Customer {
    int id;
    string name;
    string phone;
};

struct Sale {
    int saleNO;
    int bookID;
    string bookName;
    string customer;
    int qty;
    int price;
    float total;
};

struct Supplier {
    int id;
    string name;
    string phone;
};
Book books[100] = {
    {101, "C++ Basics", "Stroustrup", "Programming", 1500, 20},
    {102, "Data Structures", "Weiss", "CS", 1800, 15},
    {103, "Clean Code", "Robert Martin", "Software", 2000, 10},
    {104, "Algorithms", "CLRS", "CS", 2500, 12},
    {105, "Computer Networks", "Tanenbaum", "Networking", 2200, 8}
};
int bookCount = 5;

Customer customers[100] = {
    {201, "Ali", "03001234567"},
    {202, "Sara", "03007654321"},
    {203, "Hassan", "03111234567"},
    {204, "Zara", "03221234567"},
    {205, "Hamza", "03331234567"}
};
int customerCount = 5;

Sale sales[100] = {
    {1, 101, "C++ Basics", "Ali", 2, 1500, 3000},
    {2, 102, "Data Structures", "Zara", 1, 1800, 1800},
    {3, 103, "Clean Code", "Sara", 1, 2000, 2000},
    {4, 104, "Algorithms", "Hassan", 2, 2500, 5000},
    {5, 105, "Computer Networks", "Hamza", 1, 2200, 2200}
};
int saleCount = 5;

Supplier suppliers[100] = {
    {301, "Pearson", "03112345671"},
    {302, "O'Reilly", "03176543219"},
    {303, "McGraw Hill", "03198765430"},
    {304, "Oxford", "03134567894"},
    {305, "Springer", "03156789012"}
};
int supplierCount = 5;

void mainMenu();

void bookCatalogMenu();
void addBook();
void displayAllBooks();
void searchBook();
void updateBook();
void deleteBook();

void customerMenu();
void addCustomer();
void displayCustomers();
void searchCustomer();
void updateCustomer();
void deleteCustomer();

void salesMenu();
void addSale();
void viewSales();
void deleteSale();
void searchSaleRecord();
void updateSale();
int searchBookForSale(int id);
int searchSale(int id);
void calculateRevenue();

void supplierMenu();
void addSupplier();
void viewSuppliers();
void searchSupplier();
void updateSupplier();
void deleteSupplier();


int main() {
    cout << "\n======================================\n";
    cout << "||    BOOKSHOP MANAGEMENT SYSTEM    ||\n";
    cout << "======================================\n";
    string username,password;
    string user="mahu", pass="bms@123";
    cout<<"Username: ";
    cin>>username;
    cout<<"Password: ";
    cin>>password;
    if(username==user&&password==pass)
    {
    mainMenu();
}
else
{
	cout<<"Incorrect Username and password";
}
    return 0;
}
void mainMenu() {
    int choice;
    
    do {
        cout << "\n~~~~~~~~~~~~~ MAIN MENU ~~~~~~~~~~~~~\n";
        cout << "1. Book Catalog\n";
        cout << "2. Customer Management\n";
        cout << "3. Sales Management\n";
        cout << "4. Supplier Management\n";
        cout << "5. Exit Program\n";
        cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
        cout << "Enter your choice: ";
        cin >> choice;
        
        switch(choice) {
            case 1:
                bookCatalogMenu();
                break;
            case 2:
                customerMenu();
                break;
            case 3:
                salesMenu();
                break;
            case 4:
                supplierMenu();
                break;
            case 5:
                cout <<"Exiting program...\n";
                break;
            default:
                cout <<"\nInvalid choice! Please try again.\n";
        }
        
    } while(choice != 5);
}

void bookCatalogMenu() {
    int choice;
    
    do {
        cout << "\n----- Book Catalog Menu -----\n";
        cout << "1. Add New Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book\n";
        cout << "4. Update Book\n";
        cout << "5. Delete Book\n";
        cout << "6. Back to Main Menu\n";
        cout << "-----------------------------\n";
        cout << "Enter your choice: ";
        cin >> choice;
        
        switch(choice) {
            case 1:
                addBook();
                break;
            case 2:
                displayAllBooks();
                break;
            case 3:
                searchBook();
                break;
            case 4:
                updateBook();
                break;
            case 5:
                deleteBook();
                break;
            case 6:
                cout << "\nReturning to Main Menu...\n";
                break;
            default:
                cout << "\nInvalid choice!\n";
        }
        
    } while(choice != 6);
}

void addBook() {
    if(bookCount >= 100) {
        cout << "\nCannot add more books!\n";
        return;
    }
    
    cout << "\n--- Add New Book ---\n";
    
    cout << "Enter Book ID: ";
    cin >> books[bookCount].id;
    cin.ignore();
    
    cout << "Enter Book Title: ";
    getline(cin, books[bookCount].title);
    
    cout << "Enter Book Author: ";
    getline(cin, books[bookCount].author);
    
    cout << "Enter Book Category: ";
    getline(cin, books[bookCount].category);
    
    cout << "Enter Book Price: ";
    cin >> books[bookCount].price;
    
    cout << "Enter Stock Quantity: ";
    cin >> books[bookCount].stock;
    
    bookCount++;
    cout << "\nBook added successfully!\n";
}

void displayAllBooks() {
    if(bookCount == 0) {
        cout << "\nNo books available.\n";
        return;
    }
    
    cout << "\n--- All Books ---\n";
    
    for(int i = 0; i < bookCount; i++) {
        cout << "\nBook " << i+1 << ":\n";
        cout << "ID: " << books[i].id << endl;
        cout << "Title: " << books[i].title << endl;
        cout << "Author: " << books[i].author << endl;
        cout << "Category: " << books[i].category << endl;
        cout << "Price: " << books[i].price << endl;
        cout << "Stock: " << books[i].stock << endl;
    }
    
    cout << "\nTotal Books: " << bookCount << endl;
}

void searchBook() {
    if(bookCount == 0) {
        cout << "\nNo books to search.\n";
        return;
    }
    
    int searchID;
    cout << "\n--- Search Book ---\n";
    cout << "Enter Book ID: ";
    cin >> searchID;
    
    bool found = false;
    for(int i = 0; i < bookCount; i++) {
        if(books[i].id == searchID) {
            cout << "\nBook Found!\n";
            cout << "ID: " << books[i].id << endl;
            cout << "Title: " << books[i].title << endl;
            cout << "Author: " << books[i].author << endl;
            cout << "Category: " << books[i].category << endl;
            cout << "Price: " << books[i].price << endl;
            cout << "Stock: " << books[i].stock << endl;
            found = true;
            break;
        }
    }
    
    if(found==false) {
        cout << "\nBook not found.\n";
    }
}

void updateBook() {
    if(bookCount == 0) {
        cout << "\nNo books to update.\n";
        return;
    }
    
    int ID;
    cout << "\n--- Update Book ---\n";
    cout << "Enter Book ID: ";
    cin >>ID;
    
    for(int i = 0; i < bookCount; i++) {
        if(books[i].id == ID) {
            cout<< "\nCurrent Price: "<< books[i].price<< endl;
            cout<< "Current Stock: "<< books[i].stock<< endl;
            
            cout<< "\nEnter new price: ";
            cin>> books[i].price;
            
            cout<< "Enter new stock: ";
            cin>> books[i].stock;
            
            cout<< "\nBook updated!\n";
            return;
        }
    }
    
    cout << "\nBook not found\n";
}

void deleteBook() {
    if(bookCount == 0) {
        cout << "\nNo books to delete\n";
        return;
    }
    
    int ID;
    cout << "\n--- Delete Book ---\n";
    cout << "Enter Book ID: ";
    cin >>ID;
    
    for(int i = 0; i < bookCount; i++) {
        if(books[i].id == ID) {
            for(int j = i; j < bookCount - 1; j++) {
                books[j] = books[j + 1];
            }
            bookCount--;
            cout << "\nBook deleted\n";
            return;
        }
    }
    
    cout << "\nBook not found.\n";
}

void customerMenu() {
    int choice;
    
    do {
        cout << "\n===== CUSTOMER MODULE =====\n";
        cout << "1. Add Customer\n";
        cout << "2. Display All Customers\n";
        cout << "3. Search Customer by ID\n";
        cout << "4. Update Customer\n";
        cout << "5. Delete Customer\n";
        cout << "6. Back to Main Menu\n";
        cout << "===========================\n";
        cout << "Enter choice: ";
        cin >> choice;
        
        switch(choice) {
            case 1:
                addCustomer();
                break;
            case 2:
                displayCustomers();
                break;
            case 3:
                searchCustomer();
                break;
            case 4:
                updateCustomer();
                break;
            case 5:
                deleteCustomer();
                break;
            case 6:
                cout<< "\nReturning to Main Menu..\n";
                break;
            default:
                cout<< "Invalid choice!\n";
        }
        
    } while(choice != 6);
}

void addCustomer() {
    if (customerCount >=100) {
        cout << "Customer list is full!\n";
        return;
    }
    
    cout << "\n--- Add Customer ---\n";
    cout << "Enter Customer ID: ";
    cin >> customers[customerCount].id;
    cout << "Enter Name: ";
    cin >> customers[customerCount].name;
    cout << "Enter Phone: ";
    cin >> customers[customerCount].phone;
    
    customerCount++;
    cout << "Customer added successfully!\n";
}

void displayCustomers() {
    if (customerCount == 0) {
        cout << "\nNo customers available.\n";
        return;
    }
    
    cout << "\n--- Customer List ---\n";
    for (int i = 0; i < customerCount; i++) {
        cout<< "\nCustomer " << i + 1 <<endl;
        cout<< "ID: " <<customers[i].id <<endl;
        cout<< "Name: " <<customers[i].name <<endl;
        cout<< "Phone: " << customers[i].phone <<endl;
    }
}

void searchCustomer() {
    int id;
    cout << "\n--- Search Customer ---\n";
    cout << "Enter ID to search: ";
    cin >> id;
    
    for (int i = 0; i < customerCount; i++) {
        if (customers[i].id == id) {
            cout << "\nCustomer Found!\n";
            cout << "ID: " << customers[i].id << endl;
            cout << "Name: " << customers[i].name << endl;
            cout << "Phone: " << customers[i].phone << endl;
            return;
        }
    }
    cout << "Customer not found.\n";
}

void updateCustomer() {
    int id;
    cout << "\n--- Update Customer ---\n";
    cout << "Enter ID to update: ";
    cin >> id;
    
    for (int i = 0; i < customerCount; i++) {
        if (customers[i].id == id) {
            cout << "Enter new name: ";
            cin >> customers[i].name;
            cout << "Enter new phone: ";
            cin >> customers[i].phone;
            cout << "Customer updated successfully!\n";
            return;
        }
    }
    cout << "Customer not found.\n";
}

void deleteCustomer() {
    int id;
    cout << "\n--- Delete Customer ---\n";
    cout << "Enter ID to delete: ";
    cin >> id;
    
    for (int i = 0; i < customerCount; i++) {
        if (customers[i].id == id) {
            for (int j = i; j < customerCount - 1; j++) {
                customers[j] = customers[j + 1];
            }
            customerCount--;
            cout << "Customer deleted successfully!\n";
            return;
        }
    }
    cout << "Customer not found.\n";
}



void salesMenu() {
    int choice;

    do {
        cout << "\n---------- SALE MODULE MENU ----------\n";
        cout << "1. Add Sale (Make Sale)\n";
        cout << "2. View All Sales\n";
        cout << "3. Delete Sale Record\n";
        cout << "4. Search Sale Record\n";
        cout << "5. Update Sale Record\n";
        cout << "6. View Total Revenue\n";
        cout << "7. Back to Main Menu\n";
        cout << "--------------------------------------\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                addSale();
                break;
            case 2:
                viewSales();
                break;
            case 3:
                deleteSale();
                break;
            case 4:
                searchSaleRecord();
                break;
            case 5:
                updateSale();
                break;
            case 6:
               calculateRevenue();
                break;          
            case 7:
                cout << "\nReturning to Main Menu...\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 7);
}

void addSale() {
    if (saleCount >= 100) {
        cout << "Sale list is full!\n";
        return;
    }

    int id, qty;

    cout << "\n--- Add Sale ---\n";
    cout << "Enter Sale NO: ";
    cin >> sales[saleCount].saleNO;

    cout << "Enter Book ID to sell: ";
    cin >> id;

    int index = searchBookForSale(id);
    if (index == -1) {
        cout << "Book not found!\n";
        return;
    }

    if (books[index].stock == 0) {
        cout << "Book not available (Out of Stock)!\n";
        return;
    }

    cout << "Enter Customer Name: ";
    cin.ignore();
    getline(cin, sales[saleCount].customer);

    cout << "Enter Quantity: ";
    cin >> qty;

    if (qty > books[index].stock) {
        cout << "Not enough stock!\n";
        return;
    }

    sales[saleCount].bookID = id;
    sales[saleCount].bookName = books[index].title;
    sales[saleCount].qty = qty;
    sales[saleCount].price = books[index].price;
    sales[saleCount].total = qty * books[index].price;

    books[index].stock -= qty;

    cout << "\n------ BILL ------\n";
    cout << "Sale ID: " << sales[saleCount].saleNO << endl;
    cout << "Customer: " << sales[saleCount].customer << endl;
    cout << "Book: " << sales[saleCount].bookName << endl;
    cout << "Quantity: " << qty << endl;
    cout << "Price: " << sales[saleCount].price << endl;
    cout << "Total Amount: " << sales[saleCount].total << endl;
    cout << "Sale Completed Successfully!\n";

    saleCount++;
}

void viewSales() {
    if (saleCount == 0) {
        cout << "\nNo sale records found.\n";
        return;
    }

    cout << "\n-------- SALES RECORD --------\n";
    for (int i = 0; i < saleCount; i++) {
        cout << "\nSale NO: " << sales[i].saleNO;
        cout << "\nCustomer: " << sales[i].customer;
        cout << "\nBook ID: " << sales[i].bookID;
        cout << "\nBook Name: " << sales[i].bookName;
        cout << "\nQuantity Sold: " << sales[i].qty;
        cout << "\nPrice: " << sales[i].price;
        cout << "\nTotal Amount: " << sales[i].total;
        cout << "\n------------------------------\n";
    }
}

void deleteSale() {
    int id;

    cout << "\n--- Delete Sale ---\n";
    cout << "Enter Sale ID to delete: ";
    cin >> id;

    int index = searchSale(id);
    if (index == -1) {
        cout << "Sale not found!\n";
        return;
    }

    for (int i = index; i < saleCount - 1; i++) {
        sales[i] = sales[i + 1];
    }

    saleCount--;
    cout << "Sale record deleted!\n";
}

void searchSaleRecord() {
    int id;
    cout << "\n--- Search Sale ---\n";
    cout << "Enter Sale No to search: ";
    cin >> id;

    int index = searchSale(id);
    if (index == -1) {
        cout << "Sale not found!\n";
        return;
    }

    cout << "\nSale Found:\n";
    cout << "Sale NO: " << sales[index].saleNO;
    cout << "\nCustomer: " << sales[index].customer;
    cout << "\nBook ID: " << sales[index].bookID;
    cout << "\nBook Name: " << sales[index].bookName;
    cout << "\nQuantity Sold: " << sales[index].qty;
    cout << "\nPrice: " << sales[index].price;
    cout << "\nTotal Amount: " << sales[index].total << endl;
}

void updateSale() {
    int id;
    cout << "\n--- Update Sale ---\n";
    cout << "Enter Sale No to update: ";
    cin >> id;

    int index = searchSale(id);
    if (index == -1) {
        cout << "Sale not found!\n";
        return;
    }

    cout << "\nCurrent Customer: " << sales[index].customer;
    cout << "\nEnter New Customer Name: ";
    cin.ignore();
    getline(cin, sales[index].customer);

    cout << "\nCurrent Quantity: " << sales[index].qty;
    cout << "\nEnter New Quantity: ";
    int newQty;
    cin >> newQty;

    sales[index].qty = newQty;
    sales[index].total = newQty * sales[index].price;

    cout << "Sale Updated Successfully!\n";
}

int searchBookForSale(int id) {
    for (int i = 0; i < bookCount; i++) {
        if (books[i].id == id)
            return i;
    }
    return -1;
}

int searchSale(int id) {
    for (int i = 0; i < saleCount; i++) {
        if (sales[i].saleNO == id)
            return i;
    }
    return -1;
}

void calculateRevenue() 
{
    float totalRevenue = 0;
    for(int i=0; i<saleCount; i++) {
        totalRevenue += sales[i].total;
    }
    cout << "Total Revenue: " << totalRevenue << endl;
}

void supplierMenu() 
{
    int choice;
    
    do {
        cout<<"\n----- Supplier Menu -----\n";
        cout<<"1. Add Supplier"<<endl;
        cout<<"2. View Suppliers"<<endl;
        cout<<"3. Search Supplier"<<endl;
        cout<<"4. Update Supplier"<<endl;
        cout<<"5. Delete Supplier"<<endl;
        cout<<"6. Back to Main Menu"<<endl;
        cout<<"-------------------------"<<endl;
        
        cout<<"Enter choice: ";
        cin>>choice;
        
        switch(choice) 
		{
            case 1:
                addSupplier();
                break;
            case 2:
                viewSuppliers();
                break;
            case 3:
                searchSupplier();
                break;
            case 4:
                updateSupplier();
                break;
            case 5:
                deleteSupplier();
                break;
            case 6:
                cout<<"\nReturning to main menu..."<<endl;
                break;
            default:
                cout<<"\nInvalid choice. Try again!"<<endl;
        }
    } while(choice!=6);
}

void addSupplier() 
{
    if(supplierCount>=100) 
	{
        cout<<"\nCannot add more suppliers!\n";
        return;
    }
    
    cout<<"\n--- Add Supplier ---\n";
    cout<<"\nEnter Supplier ID: ";
    cin>>suppliers[supplierCount].id;
    cin.ignore();
    
    cout<<"Enter Supplier Name: ";
    getline(cin, suppliers[supplierCount].name);
    
    cout<<"Enter Supplier Phone: ";
    getline(cin, suppliers[supplierCount].phone);
    
    supplierCount++;
    cout<<"\nSupplier Added Successfully!\n";
}

void viewSuppliers() 
{
    if(supplierCount==0) 
	{
        cout<<"\nNo suppliers found.\n";
        return;
    }

    cout<<"\n--------------- SUPPLIER LIST ---------------\n";
    cout<<"ID\t| Name\t\t\t| Phone\n";
    cout<<"---------------------------------------------\n";

    for(int i=0; i<supplierCount; i++) 
	{
        cout<<suppliers[i].id<<"\t| "<<suppliers[i].name<<"\t\t| "<<suppliers[i].phone<<endl;
    }
    cout<<"---------------------------------------------\n";
}

void searchSupplier()
{
	int id;
	cout<<"\n---Search Supplier---\n";
	
	cout<<"\nEnter Id: ";
	cin>>id;
	
	bool found = false;
	
	for(int i=0; i<supplierCount; i++)
	{
		if(suppliers[i].id==id)
		{
			cout<<"\nSupplier Found!"<<endl;
    		cout<<"\n---------------------------------------------\n";
    		cout<<"ID\t| Name\t\t\t| Phone\n";
    		cout<<"---------------------------------------------\n";
			cout<<suppliers[i].id<<"\t| "<<suppliers[i].name<<"\t\t| "<<suppliers[i].phone<<endl;
			found = true;
			break;
		}		
	}
	
	if(found==false)
	{
		cout<<"\nSupplier not found!"<<endl;
	}
}

void updateSupplier()
{
	int id;
	cout<<"\n---Update Supplier---\n";
	
	cout<<"Enter ID: ";
	cin>>id;
	cin.ignore();
	
	for(int i=0; i<supplierCount; i++)
	{
		if(suppliers[i].id==id)
		{
			cout<<"\nCurrent Supplier Name: "<<suppliers[i].name<<endl;
			cout<<"New Supplier Name: ";
			getline(cin,suppliers[i].name);
			
			cout<<"\nCurrent Supplier Phone: "<<suppliers[i].phone<<endl;
			cout<<"New Supplier's phone: ";
			getline(cin,suppliers[i].phone);
			
			cout<<"\nSupplier Updated!"<<endl;
			return;
		}
	}
	
	cout<<"\nSupplier not found!"<<endl;
}

void deleteSupplier()
{
	int id;
	cout<<"\n---Delete Supplier---\n";
	
	cout<<"\nEnter Id of Supplier to delete: ";
	cin>>id;
	
	for(int i=0; i<supplierCount; i++)
	{
		if(suppliers[i].id==id)
		{
			for(int j=i; j<supplierCount-1; j++)
			{
				suppliers[j] = suppliers[j+1];
			}
			supplierCount--;
			cout<<"\nSupplier Deleted!"<<endl;
			return;
		}
	}
	
	cout<<"\nSupplier Not Found!"<<endl;
}