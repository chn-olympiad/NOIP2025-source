#include<bits/stdc++.h>
using namespace std;
const long long M=998244353,N=5e8;
int c,t,n,n1,m;
long long ans;
bool f,f1;
struct node{
    long long a,w,r;
}q[1010];
bool cmp(node x,node y){
    return x.a<y.a;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        f=f1=0;
        ans=1;
        for(int i=1;i<=n;i++){
            cin>>q[i].a;
            q[i].r=q[i].a/2;
            if(q[i].a!=q[i-1].a&&i!=1) f=1;
            if(q[i].a<N) f1=1;
        }
        if(f==0||f1==0){
            while(n--) ans=(ans*2)%M;
            cout<<ans;
        }
        else if(m==2){
            n1=n;
            int sum=0;
            while(n1--) ans=(ans*2)%M;
            sum=ans;
            sort(q+1,q+n+1,cmp);
            for(int k=n;k>=3;k--){
                if(q[1].a+q[2].a>q[k].a) break;
                for(int i=1;i<k-1;i++){
                    for(int j=i+1;j<k;j++){
                        if(q[i].a+q[j].a<q[k].a&&q[i].a+q[j].a>q[k].a/2){
                            ans-=k-j;
                            break;
                        }
                    }
                }
            }
            ans-=sum-ans;
            cout<<ans;
        }
    }
    return 0;
}