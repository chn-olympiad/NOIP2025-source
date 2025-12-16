#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m;
    cin>>n>>m;
    int x[n],y[n];
    long long w[n],ans=0,wmin;
    for(int i=0;i<n;i++){
        cin>>x[i]>>y[i];
        w[i]=x[i]+y[i];
        if(i==0)wmin=w[i];
        else if(wmin>w[i])wmin=w[i];
    }
    sort(x,x+n);
    sort(w,w+n);
    ans+=(m/wmin)*2;
    m%=wmin;
    int p=0;
    while(m>=x[p]&&p<n)
    {
        m-=x[p];
        ans++;
        p++;
    }
    long long sum=0,t=0,j=0;
    for(;p<n;p++)
    {
        sum+=x[p];
        j++;
        if(((sum-m)/wmin+1)*2<j)
        {
            if(t<j-((sum-m)/wmin+1)*2)t=j-((sum-m)/wmin+1)*2;
        }
    }
    ans+=t;
    cout<<ans;
    return 0;
}
