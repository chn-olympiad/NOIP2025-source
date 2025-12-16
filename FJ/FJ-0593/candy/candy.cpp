/*
Solved at 9:03
二分糖果数量，水
此代码出现次数最多的字母是i,43个（不包括这个
*/
#include<iostream>
#include<algorithm>
using namespace std;
#define ll long long

ll x[100010];
ll a[100010];

bool check(int n,ll m,ll k){
    if(2000000000000000000/a[0]<m/2)return 0;
    ll sum=m/2*a[0];
    if(m%2)sum+=x[0];
    for(int i=m%2;i<n;i+=2){
        if(i+1>=n)continue;
        if(x[i]+x[i+1]<a[0])sum=sum-a[0]+x[i]+x[i+1];
        else break;
    }
    return sum<=k;
}

ll bs(int n,ll k){
    ll l=0,r=k;
    while(l<r){
        ll mid=l+r+1>>1;
        if(check(n,mid,k))l=mid;
        else r=mid-1;
    }
    return l;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    ll k;
    cin>>n>>k;
    for(int i=0;i<n;i++){
        int y;
        cin>>x[i]>>y;
        a[i]=x[i]+y;
    }
    sort(a,a+n);
    sort(x,x+n);
    cout<<bs(n,k);
}