//Qns 11
#include<iostream>
using namespace std;

int main()
{cout<<"qns 11"<<endl;
    for(int i=1; i<=10; i++)
    {
        cout<<i<<endl;
    }

    cout<<endl;
    cout<<"qns 12"<<endl;
    cout<<endl;

     for(int i=1; i<=50; i++)
    {
        if(i%2==0)
        {cout<<i<<endl;}
    }

    cout<<endl;
    cout<<"qns 13"<<endl;
    cout<<endl;

    for(int i=1; i<=50; i++)
    {
        if(i%2!=0)
        {cout<<i<<endl;}
    }

    cout<<endl;
    cout<<"qns 14"<<endl;
    cout<<endl;

    int n,sum=0;
    cout<<"enter a number";
    cin>>n;
    for(int i=1; i<=n; i++)
    {
    sum+=i;
    }
    cout<<sum<<endl;

    cout<<endl;
    cout<<"qns 15"<<endl;
    cout<<endl;

    int a;
    cout<<"enter a number";
    cin>>a;
    for(int i=1; i<=10; i++)
    {
        cout<<a<<"*"<<i<<"="<<a*i<<endl;
    }

    cout<<endl;
    cout<<"qns 16"<<endl;
    cout<<endl;

    int b,fac=1;
    cout<<"enter a number";
    cin>>b;
    for(int i=b; i>=1; i--)
    {
        fac*=i;
    }
    cout<<fac<<endl;

    cout<<endl;
    cout<<"qns 17"<<endl;
    cout<<endl;

    int c;
    cout<<"enter a number";
    cin>>c;
    for(int i=c; i>=1; i--)
    {
        cout<<i<<endl;
    }

    cout<<endl;
    cout<<"qns 18"<<endl;
    cout<<endl;
    
    int d,sum_even=0;
    cout<<"enter a number";
    cin>>d;
    for(int i=d; i>=1; i--)
    {
        if(i%2==0)
        {
            sum_even+=i;
        }
    }
    cout<<sum_even<<endl;

    cout<<endl;
    cout<<"qns 19"<<endl;
    cout<<endl;

    int num,digit,reverse=0;
    cout<<"enter a number";
    cin>>num;   
     for(num; num>0; num/=10)
    {
       digit=num%10;
       reverse=reverse*10+digit;
    }
    cout<<reverse<<endl;

    cout<<endl;
    cout<<"qns 20"<<endl;
    cout<<endl;

     int m;
    bool isPrime = true;

    cout << "Enter a positive integer: ";
    cin >> m;
    if (m <= 1) {
        isPrime = false;
    } else 
    {
        for (int i = 2; i <= m / 2; i++)
        {
            if (m % i == 0)
            {
                isPrime = false;
                break; // Exit the loop as soon as a divisor is found
            }
        }
    }

    if (isPrime)
    {
        cout << m << " is a prime number." << endl;
    } else 
    {
        cout << m << " is not a prime number." << endl;
    }

    return 0;
}