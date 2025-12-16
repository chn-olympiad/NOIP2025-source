#include<bits/stdc++.h>
using namespace std;
int a[100050];
const int inf=1000000050;
struct nude{
    int o;
    int d;
    int si;
    float ex;
}c[100050];
int main(){
   freopen("candy.in","r",stdin);
   freopen("candy.out","w",stdout);
    int n,ol;
    int choice=inf,ans=0,pick,best=inf,pre;
    long long m,cost=0;
    int change=-1;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>c[i].o>>c[i].d;
        c[i].si=1;
        c[i].ex=(c[i].o+c[i].d)/2;
        if(c[i].ex<=best){
            best=c[i].ex;
            pre=i;
        }
    }
    while(cost<m){
        for(int i=1;i<=n;i++){
            if(c[i].si%2!=0){
                if(c[i].o<best){
                    if(c[i].o<choice){
                        choice=c[i].o;
                        pick=i;
                        change=1;
                    }
                }
            }
            else{
                if(c[i].d<best){
                    if(c[i].d<choice){
                        choice=c[i].d;
                        pick=i;
                        change=1;
                    }
                }
            }
        }
            if(change==-1){
                    pick=pre;
                if(c[pre].si%2!=0){
                    choice=c[pre].o;
                }
                else{
                    choice=c[pre].d;
                }
            }
            c[pick].si++;
            ans++;
            cost+=choice;
            ol=choice;
            choice=inf;
            change=-1;
    }
    if(cost==m){
        cout<<ans;
    }
    else{
            for(int j=1;j<=n;j++){
                if(c[j].si%2!=0){
                    a[j]=c[j].o;
                }
                else{
                    a[j]=c[j].d;
                }
            }
            sort(a,a+n+1);
            if(a[1]<=ol-(cost-m)){
                cout<<ans;
            }
            else{
                cout<<ans-1;
            }
        }
    return 0;
}
