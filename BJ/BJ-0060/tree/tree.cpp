#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8005];
int son[8005];
int ans;
int do1(){
    int par;
    for(int i=2;i<=n;i++){
        cin>>p[i];
        son[p[i]]++;
    }
    int a=0;
    for(int i=2;i<=n;i++){
        if(son[i]==0&&p[i]==1) ans++;
        else if(p[i]==1){
            ans+=son[i]+2;
            a=max(a,son[i]+2);
        }
    }
    cout<<ans+a<<endl;
    return 0;
}
int do2(){
    return 0;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    for(int i=1;i<=t;i++){
        cin>>n>>m;
        ans=0;
        if(m==2)
            do1();
        else
            do2();
        for(int i=1;i<=n;i++){
            son[i]=0;
        }
    }
    return 0;
}
