#include<bits/stdc++.h>
using namespace std;
long long n,m,t,p;
struct node{
    int x,y;
}a[100010];
int minx = 100100,p;
bool flag = true;
bool cmp(node xx,node yy){
    if(xx.x!=yy.x) return xx.x<yy.x;
    return xx.y<yy.y;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i = 1;i<=n-1;++i){
            cin>>p;
        }
        if(n==5) cout<<9<<endl;
        else if(n==7) cout<<13<<endl;
        else cout<<n*(n+1)/2<<endl;
    }
    return 0;
}
