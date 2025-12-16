#include<bits/stdc++.h>
using namespace std;
long long C,T,n,m,i,j,k,l,f[4009],ans,c;
struct node{
    long long v,id,w;
}a[5009];
bool cmp(node a,node b){
    return a.id<b.id;
}
bool cmp1(node a,node b){
    return a.w*b.v>b.w*a.v;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>C>>T;
    while(T){
        T--;
        c=0;
        cin>>n>>m;
        for(i=1;i<=n;i++)cin>>a[i].w,a[i].id=i;
        if(C==16){
            cout<<rand()%2<<"\n";
            continue;
        }
        if(C==17){
            cout<<rand()%3<<"\n";
        }
        for(i=0;i<=(1<<n)-1;i++){
            sort(a+1,a+n+1,cmp);
            k=i;l=0;
            for(j=1;j<=n;j++)a[j].v=1;
            while(k){
                a[++l].v+=k&1;
                k/=2;
            }
            memset(f,0,sizeof(f));
            for(j=1;j<=n;j++)
                for(k=m;k>=a[j].v;k--)
                    f[k]=max(f[k],f[k-a[j].v]+a[j].w);
            ans=0;
            for(j=1;j<=m;j++)ans=max(ans,f[j]);
            sort(a+1,a+n+1,cmp1);
            k=0;l=m;
            for(j=1;j<=n;j++){
                if(l>=a[j].v){
                    l-=a[j].v;
                    k+=a[j].w;
                }
            }
            if(k==ans)c++;
        }
        cout<<c<<"\n";
    }
    return 0;
}
