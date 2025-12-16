#include<bits/stdc++.h>
using namespace std;
const int range=5e4+5;
//const long long lim=(1ll<<64);
multiset<int>se;
unsigned long long ans;
int n,q,l,r,a[range],sum[range];
inline void case1()
{
	se.clear();
    ans=0ll;
    for(int i=1;i<=n;i++)
    {
        if(i-l>0) se.erase(se.lower_bound(sum[i-1]-sum[i-l-1]));
        if(i+l-1<=n) se.insert(sum[i+l-1]-sum[i-1]);
        unsigned long long dim=1ll*i*(*(--se.end()));
        if(dim<0ll) dim=(dim+(1<<64));
        //cout << dim << endl;
        ans^=dim;
        //cout << ans << endl;
    }
    //if(ans<0) ans+=lim;
}
inline void case2()
{
	se.clear();
	for(int i=l;i<=r;i++)
	{
		se.insert(sum[i]-sum[0]);
		//cout << sum[i]-sum[0] << endl;
	}
	//cout << "spe" << se.size() << endl;
	ans=*(--se.end());
	//cout << ans << endl;
	for(int i=2;i<=n;i++)
    {
        for(int j=l;j<=r;j++)
        {
            if(i-j>0)
            {
				se.erase(se.lower_bound(sum[i-1]-sum[i-j-1]));
				//cout << i-j-1+1 << "del" << i-1 << endl;
			}
            if(i+j<=n+1)
            {
				se.insert(sum[i+j-1]-sum[i-1]);
				//cout << i << "add" << i+j-1 << endl;
			}
            //cout << dim << endl;
            //cout << ans << endl;
        }

        unsigned long long dim=1ll*i*(*(--se.end()));
		//cout << "spe" << se.size() << endl;
        //cout << *(--se.end()) << endl;
        if(dim<0ll) dim=(dim+(1<<64));
        ans^=dim;
    }
}
inline void case6()
{
	ans=0ll;
	for(int i=1;i<=n;i++)
	{
		int maxn=-0x3f3f3f3f;
		int ranl=max(1,i-r+1);
		//cout << i << ":\n";
		for(int j=ranl;j<=i;j++)
		{
			int rranl=max(i,j+l-1);
			int rranr=min(j+r-1,n);
			//cout << j << " " << rranl << " " << rranr << endl;
			for(int k=rranl;k<=rranr;k++) maxn=max(maxn,sum[k]-sum[j-1]);
		}
        unsigned long long dim=1ll*i*maxn;
		//cout << "spe" << se.size() << endl;
        //cout << *(--se.end()) << endl;
        //cout << maxn << endl;
        if(dim<0ll) dim=(dim+(1<<64));
        ans^=dim;
	}
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        scanf("%d",&a[i]);
        sum[i]=sum[i-1]+a[i];
    }
    scanf("%d",&q);
    while(q--)
    {
        scanf("%d%d",&l,&r);
        
        if(l==r) case1();
        else if(r<=32) case2();
        //else if(l>n/2) case4();
        else case6();
        //case6();
        cout << ans << endl;
    }
    return 0;
}
