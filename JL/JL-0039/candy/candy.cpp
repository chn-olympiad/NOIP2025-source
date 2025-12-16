#include <bits/stdc++.h>
using namespace std;
int n;
long long m;
const int N=1e5+5;
int x[N][2];
int p[N];
int s[N];
int da;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    memset(p,N,0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i][0]>>x[i][1];
        s[i]=x[i][0]+x[i][1];
        p[i]=s[i];
    }
    sort(p+1,p+1+n);
    int ans=0;
    ans=(m/p[1])*2;
    if(m%p[1]==0){
        cout<<ans<<'\n';
        return 0;
    }
    else{
        ans=(m/p[1])*2-1;
        m%=p[1];
        da=-0x3f3f3f3f;
        for(int i=1;i<=n;i++){
            if(p[1]==s[i])da=max(da,x[i][1]);
        }
        m+=da;
    }
    //for(int i=1;i<=n;i++)cout<<s[i]<<" ";
    long long k=0;
    int mi1;
    //cout<<mkx<<endl;
    while(k<m){
        mi1=0x3f3f3f3f;
        for(int i=1;i<=n;i++){
                if(da==x[i][1])continue;
            mi1=min(mi1,min(x[i][0],da));
        }
        for(int i=1;i<=n;i++){
            if(mi1==x[i][0]){
                k+=mi1;
                ans++;
                x[i][0]=0x3f3f3f3f+1;
                //cout<<k<<" ";
                break;
            }
            else if(mi1==da){
                k+=da;
                ans++;
                da=0x3f3f3f3f+1;
                //cout<<k<<" ";
                break;
            }
        }
    }
    if(k>m){
        k-=mi1;
        ans--;
    }
    cout<<ans<<'\n';
    return 0;
}
/*
I LOVE CCF!
I LOVE NOI!
I really want a prize,please!
This is so important for me that I have to get the prize!
Thanks CCF A LOT!
I would like to say that it is the only thing that the most important for me forever.
I'm fond of it!
*/
