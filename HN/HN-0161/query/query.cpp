#include<bits/stdc++.h>
using namespace std;
long long n;
long long a[100005];
long long q;
long long f[20][100005];
long long f1[20][100005];
long long lo[100005];
long long ma[100005],lst[100005];
long long qu[100005];
long long ql,qr;
long long l,r;
long long s;
unsigned long long ans;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=2;i<=100000;i++){
        lo[i]=lo[i/2]+1;
    }
    for(int i=1;i<=n;i++){
        cin>>a[i];
        f[0][i]=f[0][i-1]+a[i];
        f1[0][i]=i;
    }for(int j=1;j<20;j++){
        for(int i=0;i+(1<<j)-1<=n;i++){
            if(f[j-1][i]<=f[j-1][i+(1<<(j-1))]){
                f[j][i]=f[j-1][i];
                f1[j][i]=f1[j-1][i];
            }else{
                f[j][i]=f[j-1][i+(1<<(j-1))];
                f1[j][i]=f1[j-1][i+(1<<(j-1))];
            }
        }
    }cin>>q;
    while(q--){
        cin>>ql>>qr;
        for(long long i=1;i<=n;i++){
            if(i<ql){
                ma[i]=-1000000000000000000;
                lst[i]=10000000;
            }else{
                long long tr=min(i,qr);
                s=lo[tr-ql+1];
                if(f[s][i-tr]<=f[s][i-ql+1-(1<<s)]){
                    ma[i]=f[0][i]-f[s][i-tr];
                    lst[i]=f1[s][i-tr]+1;
                }else{
                    ma[i]=f[0][i]-f[s][i-ql+1-(1<<s)];
                    lst[i]=f1[s][i-ql+1-(1<<s)]+1;
                }//cout<<lst[i];
            }
        }
        ans=0;
        r=0;
        l=1;
        qu[0]=qu[1]=qu[2]=0;
        for(int i=n;i>=1;i--){
            while(r>=l&&i<lst[qu[l]])l++;
            while(r>=l&&ma[i]>=ma[qu[r]])r--;
            qu[++r]=i;
            //cout<<(1ull*i*ma[qu[l]])<<" ";
            //cout<<ma[qu[l]]<<" ";
            unsigned long long ans1=ma[qu[l]];
            ans1*=i;
            ans^=ans1;
        }cout<<ans<<"\n";
    }
    return 0;
}