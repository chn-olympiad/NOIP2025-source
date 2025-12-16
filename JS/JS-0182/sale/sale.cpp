#include<bits/stdc++.h>
using namespace std;
int value(vector<int>&v,vector<int> a,int n,int &sum,int tn,int m){
    if(n>=0){
        a[n]=1;
        value(v,a,n-1,tn,m);
        a[n]=2;
        value(v,a,n-1,tn,m);
        return 0;
    }
    float ja[32];
    int flag=0;
    for(int i=0;i<tn;i++){
        ja[i]=v[i]/a[i];
        int maxn=-1;
        for(int j=0;j<tn;j++){
            if(ja[i]>=maxn){
                flag=i;
            }
        }
    }
    sum++;

}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    for(int z=0;z<T;z++){
        int n,m;
        vector<int> v;
        vector<int> a[64];
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        int sum=0;
        value(v,a,n-1,sum,n,m);
        cout<<sum;
    }
    return 0;
}
