#include <iostream>
using namespace std;

void wallet(int coins[], int n, int a)
{

    for(int i=0; i<n-1; i++)
    {
        for(int j=i+1; j<n; j++)
        {
            if(coins[i]<coins[j])
            {
                int temp=coins[i];
                coins[i]=coins[j];
                coins[j]=temp;
            }
        }
    }

    int count=0;

    cout <<"Coins Used: ";

    for(int i=0; i<n; i++)
    {
        if(coins[i]<=a)
        {
            while(a>=coins[i])
            {
                cout <<coins[i] << " ";
                a-=coins[i];
                count++;
            }
        }
    }

    cout << endl;
    cout << "Total Coins: " << count << endl;
}

int main()
{
    int n;
    cout <<"Enter the number of coins: ";
    cin >> n;

    int coins[1000];
    cout <<"Enter coins:\n";
    for(int i=0; i<n; i++)
    {
        cin >> coins[i];
    }

    int a;
    cout <<"Enter amount: ";
    cin >> a;

    wallet(coins, n, a);

    return 0;
}
