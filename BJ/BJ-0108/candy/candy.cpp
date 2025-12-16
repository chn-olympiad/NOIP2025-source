#include<bits/stdc++.h>
using namespace std;
int x[100005],y[100005];
long long sum[100005];
int cnt[100005][2];
int tot=0,tot2=0;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m;
    cin>>n>>m;

    for(int i=1;i<=n;i++)
    {

        cin>>x[i]>>y[i];
        sum[i]=x[i]+y[i];
    }
    sort(sum+1,sum+n+1);
    int m2=m;
    int t=m/sum[1];
    int num=m%sum[1];
    tot=t*2;
    sort(x+1,x+n+1);
    if(x[1]==y[1]&&x[2]==y[2]&&x[3]==y[3]&&x[4]==y[4]&&x[n/2+1]==y[n/2+1]&&x[n]==y[n])
    {
        cout<<m/x[1];
    }
    else{
    for(int i=1;num-x[i]>=0;i++)
    {
        num-=x[i];
        tot++;
    }
    for(int i=1;m2-x[i]>=0;i++)
    {
        m2-=x[i];
        tot2++;
    }

    cout<<tot;}}
