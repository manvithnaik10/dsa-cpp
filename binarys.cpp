#include <iostream>

using namespace std;

int binary(int a[],int low,int high,int k){

    if(low>high)
    return -1;

     int mid = (high +low)/2;

    if (a[mid] == k)
        return mid;  
    
        
     if(k<a[mid])
     return binary(a,low,mid-1,k);

    else
     return binary(a,mid +1,high,k);
     

    
}

int main(){
int n;
cin >> n;

int a[n];

for (int i = 0; i < n; i++)
{
    cin>>a[i]; 
}

int k;
cin>>k;

int z = binary(a,0,n-1,k);

cout<<z;

}
 