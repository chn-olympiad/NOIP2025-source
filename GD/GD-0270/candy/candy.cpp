#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
using namespace std;
typedef pair<int,int> pii;
const int N=2e5+10;
pii w[N],ww[N];
bool vi[N];
int n,m,minn,idx,ans;
signed main()
{
	freopen("candy.in","r",stdin);// 100'
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	minn=LLONG_MAX;
	for(int i=1;i<=n;++i)
	{
		cin>>w[i].fi>>w[n+i].fi;
		w[i].se=i;
		w[n+i].se=n+i;
		if(minn>w[i].fi+w[n+i].fi||minn==w[i].fi+w[n+i].fi&&w[i].fi<w[idx].fi)
		{
			minn=w[i].fi+w[n+i].fi;
			idx=i;
		}
		ww[i]=w[i];
	}
//	cout<<minn<<" "<<idx<<"\n";
	sort(ww+1,ww+n+1);
	int lst=-1;
	for(int i=1;i<=n;++i)
	{
//		if(ww[i].fi==minn/2)
//		{
//			cout<<"!!!";
//		}
		if(ww[i].fi<=minn/2&&m>=ww[i].fi)
		{
			lst=ww[i].fi;
			vi[ww[i].se]=1;
			m-=ww[i].fi;
			++ans;
		}
		else
		{
			break;
		}
	}
//	cout<<m<<"\n";
//	cout<<w[idx].fi<<" "<<w[n+idx].fi<<"\n";
	ans+=m/minn*2;
	m%=minn;
//	cout<<m<<"\n";
//	for(int i=1;i<=n;++i)
//	{
//		if(vi[i]==0)
//		{
//			if(m>=w[i].fi)
//			{
//				vi[i]=1;
//				m-=w[i].fi;
//				++ans;
//				break;
//			}
//		}
//		else
//		{
//			if(m>=w[i+n].fi)
//			{
//				vi[i]=0;
//				m-=w[i+n].fi;
//				++ans;
//				break;
//			}
//		}
//	}
	if(lst+m>=minn)
	{
		++ans;
	}
//	cout<<m<<"\n";
	cout<<ans<<"\n";
	return 0;
}
