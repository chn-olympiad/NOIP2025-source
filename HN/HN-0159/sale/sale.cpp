#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
struct xjb{
    long long pride;
    int id;
    bool w;
}a[10002];
bool compare(xjb a,xjb b){
    if(a.pride==b.pride)
    {
        return a.w;
    }
    return a.pride>b.pride;
}
long long power(int a,int n){
    long long t=n,x=a,ans=1;
    while(t){
            if(t&1){
                ans*=x;
                ans%=mod;
            }
        x=x*x%mod;
        t=t>>1;
    }
    return ans;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,m;cin>>n>>m;
        int p;
        for(int i=0;i<2*n;i+=2)
        {
            cin>>p;
            a[i].pride=p*2;
            a[i+1].pride=p;
            a[i].w=0;
            a[i+1].w=1;
            a[i].id=a[i+1].id=i;
        }
        sort(a,a+2*n,compare);
        long long ans=power(2,n);
        /*for(long long i=0;i<pow(2,n);i++)
        {
            int j,k=m,temp=-1,tmp=-1,o=-1;
            for(j=0;j<2*n;j++){
                if(a[j].w==(i>>a[j].id )&1)
                {
                    //cout<<"OK"<<endl;
                    if(k>(i>>a[j].id )&1){
                        k-=((i>>a[j].id )&1 )+1;
                        o=j;
                        //cout<<((i>>a[j].id )&1)<<endl;
                        if(((i>>a[j].id )&1 )==0){
                            tmp=j;
                        }
                    }
                    else
                    {
                        if(((i>>a[j+1].id )&1) ==0){
                            temp=j;
                            break;
                        }
                    }
                    }
                }

            //cout<<tmp<<endl<<temp<<endl<<o<<endl;
            if(j<n-1){
                if(k>0&&tmp!=-1&&temp!=-1&&o!=-1&&a[2*tmp].pride+a[2*temp].pride<a[o*2].pride){
                    ans--;
                }
                if(k>0&&tmp!=-1&&temp==-1&&a[2*tmp].pride<a[2*o].pride)
                {
                    ans--;
                }
            }
        }*/
        cout<<ans<<endl;


        }
        return 0;
}
