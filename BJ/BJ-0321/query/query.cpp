#include<bits/stdc++.h>
using namespace std;
int p[40000];
int a[10000];
void sum(int l,int r,int n)
{
    if(l==r) p[n]=a[l];
    int m=(l+r)/2;
    sum(l,m,2*n);
    sum(l,m+1,2*n+1);
    p[n]=max(p[2*n],p[2*n+1],p[2*n]+p[2*n+1]
}
int main()
{
    
    return 0;
}
