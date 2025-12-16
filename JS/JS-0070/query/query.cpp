#include <bits/stdc++.h>
#define ll long long
using namespace std;
int n,q;
ll a[50010];
struct node{
    ll l,r,bl,id;
} b[1024];
bool cmp(node x,node y){
    if(x.bl!=y.bl) return x.l<y.l;
    else return x.r<y.r;
}
ll sum[50010],cnt[50010];
void add(int x){
    ll num=0;
    for(int j=1;j<x;j++){
        num+=a[j];
    }
    for(int i=x;i<=n;i++){
        num+=a[i];
        num-=a[i-x];
        for(int j=i-x+1;j<=i;j++){
            if(sum[j]<num){
                sum[j]=num;
                cnt[j]=x;
            }
        }
    }
}
void del(int x,int y){
    ll num=0;
    for(int i=1;i<=n;i++){
        if(cnt[i]==x){
                cnt[i]-=y;
                sum[i]=0;
                int x1=max(1,i-x+1-y);
                int y1=min(n,i+x-1+y);
                for(int j=y1;j>=y1-x+1;j--) num+=a[j];
                sum[i]=num;
                for(int j=x1;j<y1-x+1;j++){
                    num+=a[j];
                    num-=a[j+x-y];
                    sum[i]=max(sum[i],num);
            }
        }
    }
}
ll ans=0;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    cin>>q;
    int block=sqrt(n);
    for(int i=1;i<=q;i++){
        cin>>b[i].l>>b[i].r;
        b[i].bl=(b[i].l-1)/block;
        b[i].id=i;
    }
    sort(b+1,b+1+q,cmp);
    int cl=1,cr=0;
    for(int i=1;i<=q;i++){
        while (cl<b[i].l) del(cl++,-1);
        while (cl>b[i].l) add(--cl);
        while (cr<b[i].r) add(++cr);
        while (cr>b[i].r) del(cr--,1);
        for(int j=1;j<=n;j++){
            ans^=(j*sum[j]%(1<<63))%(1<<63);
        }
        cout<<ans<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
