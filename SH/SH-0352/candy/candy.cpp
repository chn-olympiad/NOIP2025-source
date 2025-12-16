#include<bits/stdc++.h> 
using namespace std;
#define int long long
struct node{
	int x,y;
	double z;
};
int n,m,ans=0;
double minn=1e9+5;
vector<node> g;//别忘了你有用到浮点数 
bool cmp(node a,node b){

	return a.x<b.x;
}
signed main(){
	
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		int c1,c2;
		cin>>c1>>c2;
		g.push_back({c1,c2,(c1+c2)*1.0/2});
		if((c1+c2)*1.0/2<minn) minn=(c1+c2)*1.0/2;
	}
	//cout<<minn<<endl;
	sort(g.begin(),g.end(),cmp);//从0开始 
	//cout<<"-------------------------------------"<<endl;
//	for(int i=0;i<g.size();i++)
//	{
//		cout<<g[i].x<<" "<<g[i].y<<endl;
//	}
//	cout<<"-------------------------------------"<<endl;
	for(int i=0;;i++)
	{
		if(g[i].x<=minn)
		{
			m-=g[i].x;
			g[i].x=g[i].y;
			ans++;
		}
		else break;
	}
	//cout<<m<<endl;
	sort(g.begin(),g.end(),cmp);
//	for(int i=0;i<g.size();i++)
//	{
//		cout<<g[i].x<<" "<<g[i].y<<endl;
//	}
	int t=floor(m/(2*minn));
//	cout<<t<<endl;
	m=m-t*2*minn;
//	cout<<m<<endl;
	ans+=2*t;
	for(int i=0;;i++)
	{
		if(m-g[i].x>=0){
			ans++;
			m-=g[i].x;
		}
		else break;
	}
	cout<<ans;
	return 0;
}
