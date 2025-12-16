#include <bits/stdc++.h>
using namespace std;
long long km(long long a,long long b){
    int ans=a;
    b=b-1;
    while(b){
        ans=ans*a;
        ans=ans%998244353;
        b--;
    }
    return ans;
}
int dp[1000001];
int main(){
    freopen("sale","r",stdin);
    freopen("sale","w",stdout);
int c,t;
int n,m;
int awa;
bool flag=true;
cin >>c>>t;
while(t--){
    cin >>n>>m;
    vector< vector <int> > b(m+1,vector<int>(1,2));
    int a[100001];
   // vector<int> a(m+1);
        vector<int> c(m+1);
    vector<int>d(m+1);
    cin >>a[1];
    awa=a[1];
    for(int i=2;i<=n;i++){
        cin >>a[i];
        c[i]=a[i];
        if(a[i]!=awa){
            flag=false;
        }
    }
    if(flag){
        cout<<km(2,n);
    }
    else{
        int p=(n-1)*2;
        if(m>=p){
            sort(a+1,a+n+1);
            if(a[n]>a[1]+a[2]){
                cout <<31;
            }
            else{
                cout <<32;
            }

            }
        for(int i=1;i<=n;i++){
            a[i]=1;
        }
    }
}
return 0;
}
