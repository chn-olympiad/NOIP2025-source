#include <bits/stdc++.h>
using namespace std;
const int maxn=309;

int c,t;
int n,m,a[maxn],w[maxn];
int ans=0;
struct node{
    int nu,op;
}q[maxn];
bool cmp(node x,node y){
    return x.nu>y.nu;
}
void solvee(int num){
    for(int i=0;i<n;i++){
        if((num>>i)&1){
            w[i+1]=1;
        }
        else {
            w[i+1]=2;
        }
    }
    for(int i=1;i<=n;i++){
        q[i]=(node){a[i]*(w[i]==2?1:2),w[i]};
    }
    sort(q+1,q+1+n,cmp);
    int mm=m,top=0;
    bool could=1;
    while(mm>0){
        if(mm==2){
            int ans1=0,ans2=0,topp=top,mmm=mm;
            while(mm>0 and top<n){
                int nu=q[++top].nu,op=q[top].op;
                if(mm<op)continue;
                mm-=op;
                ans1+=(op==2?nu:nu/2);
            }
            top=topp;
            mm=mmm;
            int temp;
            while(top<n){
                int nu=q[++top].nu,op=q[top].op;
                if(op==2){
                    temp=nu;
                    break;
                }
            }
            top=topp;
            int tempp=0;
            while(top<n){
                int nu=q[++top].nu,op=q[top].op;
                if(op==1){
                    tempp+=nu/2;
                    mm--;
                    if(mm==0)break;
                }
            }
            ans2=max(temp,tempp);
            if(ans1!=ans2)could=0;
            break;
        }else{
            int nu=q[++top].nu,op=q[top].op;
            mm-=op;
        }
    }
    ans+=could;

}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
    }
    int to=0;
    for(int i=0;i<=n-1;i++){
        to+=1<<(i);
    }
    ans=0;
    for(int i=0;i<=to;i++){
        solvee(i);
    }
    printf("%d\n",ans);

}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        solve();
    }

    return 0;
}
