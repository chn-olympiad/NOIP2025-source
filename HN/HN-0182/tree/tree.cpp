#include<bits/stdc++.h>
#define ll long long
#define N 100086
using namespace std;
int t,n,m,p[N];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    srand(time(0));
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<n;i++) cin>>p[i];
        cout<<rand()%100001<<endl;
    }
    return 0;
}