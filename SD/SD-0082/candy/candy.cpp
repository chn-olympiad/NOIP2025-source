#include<bits/stdc++.h>
using namespace std;
#define int long long
bool startmb;
constexpr int N=1e5+5;
int n,m,x[N],y[N],ans;
bool endmb;
main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cerr<<((&endmb-&startmb)/1024.0/1024)<<endl;
	cin.tie(0)->sync_with_stdio(false);
	cin>>n>>m;
	int num=LLONG_MAX;
	vector<int> vec;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i],num=min(num,x[i]+y[i]);
		vec.push_back(x[i]);
	}
	sort(vec.begin(),vec.end());
	ans=m/num*2;
	for(int i=0,sum=0;i<vec.size();i++)
	{
//		cout<<vec[i]<<' ';cout<<endl;
		sum+=vec[i],ans=max(ans,i+1+(m-sum)/num*2);
	}
	cout<<ans;
	return 0; 
 } 
/*
注意内存 
取模要取模
多测要清空
多测要换行
最后一场，OI再见 
*/
