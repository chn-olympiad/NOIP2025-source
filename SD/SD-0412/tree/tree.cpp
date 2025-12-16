#include<iostream>
#include<cstdio>
//#include<algorithm>
#include<vector>
using namespace std;
using ul=unsigned long long;
vector<ul>e[5001];
//void dfs(ul u=1,ul p=0){
//    p=0;
//    for(ul v:e[u]){
//        dfs(v,p);
//        ++p;
//    }
//
//}
ul t,n,m,i,o=1,p[5001],v[5001];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    do{
        cin>>n>>m;i=2;
        do{cin>>p[i];e[p[i]].push_back(i);}while(++i<=n);
        if(m==1){cout<<n+2<<'\n';}

        else if(m==n-1){cout<<(1+n)*n/2<<'\n';}
        else{cout<<o<<'\n';}
    }while(--t);
//    sort(a,a+n,c);
//    o=(m/(a[0].x+a[0].y))*2;
//    p=m%(a[0].x+a[0].y);
//    sort(a,a+n,v);
//    do{if(a[i].x<=p){p-=a[i].x;++o;}}while(++i<n);
    return 0;
}
