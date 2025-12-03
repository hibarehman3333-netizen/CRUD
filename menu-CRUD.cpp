#include<iostream>
using namespace std;

int i=0;

void add(int a[])
{
    cout<<"Enter numbers that you want to add "<<endl;
    cin>>a[i];
    i++;
    cout<<"Added Successfully"<<endl;
}

void search (int a[])
{
    int n;
    cout<<"Enter numbers that you want to search "<<endl;
    cin>>n;
    for (int j=0; j<i; j++)
    {
        if (n==a[j])
        {
            cout<<"your searched value is = "<<a[j]<<endl;
        }
    }
}

void update (int a[])
{
    int n;
    cout<<"Enter the number that you want to update "<<endl;
    cin>>n;
    bool found=false;

    for (int j=0; j<i; j++)
    {
        if (n == a[j])
        {
            cout<<"Enter New value "<<endl;
            cin>>a[j];
            cout<<"Your New/updated value is = "<<a[j]<<endl;
            cout<<"Updated Successfully"<<endl;
            found=true;
            break;
        }
        
    }
    if(found==false)
    {
        cout<<"Number not found"<<endl;
    }
    
}

void del(int a[])
{
    int n;
    cout<<"Enter the number that you want to delete "<<endl;
    cin>>n;
    for(int j=0; j<i; j++)
    {
        if(n==a[j])
        {
            for(int k=j; k<i-1; k++)
            {
                a[k]=a[k+1];
            }
            i--;
            break;
        }
        
    }
}

void show(int a[])
{
    for (int j=0; j<i; j++)
    {
        cout<<"\n"<<a[j];
    }
}

int main()
{
    int a[20];
    
    cout<<"Press 1 to Add "<<endl;
    cout<<"Press 2 to Search "<<endl;
    cout<<"Press 3 to Delete "<<endl;
    cout<<"Press 4 to Update "<<endl;
    cout<<"Press 5 to Show "<<endl;
    cout<<"Press 6 to Exit "<<endl;

   p:
    int choice;
    cout<<"\nEnter your choice "<<endl;
    cin>>choice;
    

    switch(choice)
    {
        case 1:
         add(a);
        break;

        case 2:
         search(a);
        break;

        case 3:
          del(a);
        break;

        case 4:
          update(a);
        break;

        case 5:
          show(a);
        break;

        case 6:
        exit(0);
        break;

        default:
        cout<<"Invalid choice. Try again"<<endl;
    }
    goto p;

}
