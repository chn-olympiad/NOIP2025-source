#include <bits/stdc++.h>

using namespace std;

long long n,m,x,y,doub=2000000005,ans,mo,sum,suff[100000],tmp,pos,cnt,anss;
priority_queue<long long>q;

long long findd(long long x,long long l,long long r){
    long long mid=(l+r)/2;
    //cout<<l<<" "<<r<<endl;
    if(suff[mid]==x||(suff[mid]<x&&suff[mid+1]>x)){
        return mid;
    }
    if(suff[mid]>=x){
        findd(x,l,mid);
    }
    else{
        findd(x,mid+1,r);
    }
}

int main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(long long i=0;i<n;i++){
        cin>>x>>y;
        doub=min(doub,x+y);
        q.push(-x);
        sum+=x;
    }
    ans=(m/doub)*2;
    mo=m%doub;
    if(sum<=mo){
        ans+=q.size();
    }
    else{
        tmp=n;
        suff[n+1]=1e18;
        for(long long i=1;i<=n;i++){
            suff[i]=-q.top()+suff[i-1];
            q.pop();
            if(suff[i]>m){
                tmp=i-1;
                break;
            }
        }
        /*
        for(int i=0;i<=n+1;i++){
            cout<<suff[i]<<" ";
        }
        cout<<endl;
        */
        pos=0;
        anss=ans;
        for(long long i=mo;i<=m;i+=doub){
            pos=findd(i,pos,tmp);
            //cout<<endl;
            //cout<<pos<<endl;
            if(ans-cnt+pos>=anss){
                anss=ans-cnt+pos;
            }
            else{
                break;
            }
            cnt+=2;
            if(i>=sum){
                break;
            }
        }
    }
    ans=max(ans,anss);
    cout<<ans<<"\n";
    return 0;
}
