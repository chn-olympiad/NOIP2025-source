#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e5+1;
long long n,m;
long long ans,x[MAXN],y[MAXN],min_sum=0x3f3f3f3f3f3f3f3f;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
        min_sum=min(min_sum,x[i]+y[i]);
    }
    long long num=(long long)(m/min_sum),pre_ans1=(long long)num*2,res=m-num*min_sum,pre_ans2=0,check=0,fin_ans=pre_ans1;
    //cout<<min_sum<<" "<<ans1<<" "<<res<<endl;
    sort(x+1,x+n+1);
    for(int i=1;i<=n;i++)
    {
        check+=x[i];
        pre_ans2++;
        if(res-check<0)
        {
            check-=min_sum;
            pre_ans1-=2;
        }
        if(pre_ans1+pre_ans2<=(long long)num*2) break;
        fin_ans=max(fin_ans,pre_ans1+pre_ans2);
        //cout<<pre_ans1+pre_ans2<<" ";
    }
    cout<<fin_ans<<endl;
}
