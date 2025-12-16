#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int p=998244353;
struct Node{
    int x;
    bool o;
}b[50],c[50];
int n,m,a[50005],z,T,ans;
bool cmp(Node i,Node j){
    if(i.x==j.x) return i.o>j.o;
    return i.x<j.x;
}
bool pd(){
    for(int i=1;i<=n;i++){
        c[i].x=b[i].x;
        c[i].o=b[i].o;
    }
    sort(c+1,c+n+1,cmp);
    int t=m,r=-1,l=-1;
    for(int i=n;i>=1;i--){
        int u=2;
        if(c[i].o)u--;
        if(u==1)l=i;
        if(t>=u)t-=u;else{
            r=i;
            break;
        }
    }
    if(t==0)return 1;
    if(r==-1)return 1;
    if(l==-1)return 1;
    int y=0;
    for(int i=r-1;i>=1;i--)if(c[i].o){y=c[i].x;break;}
    if(c[r].x*2>c[l].x+y){
        return 0;
    }else return 1;
}
void search(int k){
    if(k>n){
        if(pd())ans++;
        return ;
    }
    search(k+1);
    b[k].o=1;b[k].x*=2;
    search(k+1);
    b[k].o=0;b[k].x/=2;
}
ll ksm(ll w,ll u){
    ll g=w,sum=1;
    while(u){if(u%2==1)sum=sum*g%p;g=g*g%p;u/=2;}
    return sum;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&z,&T);
    while(T--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)scanf("%d",&a[i]);
        if(z<=5){
            ans=0;
            memset(b,0,sizeof(b));
            for(int i=1;i<=n;i++)b[i].x=a[i];
            search(1);
            cout<<ans<<endl;
        }
        if(z==17){
            ll fzx=n;
            fzx=ksm(2,fzx);
            sort(a+1,a+n+1);
            if(a[1]!=a[2]&&a[1]*2>a[2])fzx--;
            fzx=(fzx+p)%p;
            cout<<fzx<<endl;
        }
        if(z==16||z==18){
            ll fzx=n;
            cout<<ksm(2,fzx)%p<<endl;
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}