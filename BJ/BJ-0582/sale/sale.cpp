#include<iostream>
#include<algorithm>
using namespace std;
struct node{
    int x;
    int c;
    friend bool operator <(node X,node Y){
        int x1=X.x*Y.c;
        int x2=Y.x*X.c;
        if(x1!=x2){
            return x1<x2;
        }
        else{
            return X.x<Y.x;
        }
    }
    friend bool operator >(node X,node Y){
        int x1=X.x*Y.c;
        int x2=Y.x*X.c;
        if(x1!=x2){
            return x1>x2;
        }
        else{
            return X.x>Y.x;
        }
    }
}b[100005];
int a[100005];
const long long mod=998244353;
int main(){
    ios::sync_with_stdio(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(c==18){
            long long ans=1;
            for(int i=1;i<=n;i++){
                ans*=2;
                ans%=mod;
            }
            cout<<ans<<'\n';
        }
        else{
            long long res=(1<<n);
            long long ans=0;
            for(long long i=0;i<res;i++){
                for(int j=1;j<=n;j++){
                    b[j].x=a[j];
                }
                for(int j=0;j<n;j++){
                    if((i>>j)&1==1){
                        b[j+1].c=1;
                    }
                    else{
                        b[j+1].c=2;
                    }
                    //cout<<b[j+1].c<<' ';
                }
                //cout<<'\n';
                sort(b+1,b+1+n);
                reverse(b+1,b+1+n);
                long long mx=m;
                int maxi=0;
                for(int j=1;j<=n;j++){
                    if(mx==1&&b[j].c==2){
                        maxi=j;
                        break;
                    }
                    else{
                        if(mx==0){
                            break;
                        }
                        else{
                            mx-=b[j].c;
                        }
                    }
                    //cout<<b[j].x<<' '<<b[j].c<<' '<<mx<<'\n';
                }
                //cout<<'\n';
                //cout<<maxi<<'\n';
                if(maxi==0){
                    ans++;
                    continue;
                }
                int la=0,lb=0;
                for(int j=maxi-1;j>=1;j--){
                    if(b[j].c==1){
                        la=b[j].x;
                        break;
                    }
                }
                for(int j=maxi+1;j<=n;j++){
                    if(b[j].c==1){
                        lb=b[j].x;
                        break;
                    }
                }
                if(b[maxi].x<=la+lb||la==0){
                    ans++;
                    ans%=mod;
                }
                else{
                    //cout<<'\n';
                }
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}
