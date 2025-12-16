#include<bits/stdc++.h>
#define double long double

using namespace std;

const int MAXN=20;
const int mod=998244353;

int t;
int ans,n,m,a[MAXN],c;
double op;

vector<pair<double,double> > inter;

bool cmp(pair<double,double> a,pair<double,double> b){return a.first>b.first;}

bool check1(int id){
	while(!inter.empty())	inter.pop_back();
	
	for(int i=n;i>=1;i--)
		if((1<<i-1)&id){
			op=a[n-i+1];
			inter.emplace_back(make_pair(op/2,(double)2));
		}
		else{
			op=a[n-i+1];
			inter.emplace_back(op,(double)1);
		}
		
	inter.emplace_back((double)0,(double)1);
	
	sort(inter.begin(),inter.end(),cmp);
	
	int mm=m;
	
	for(int k=0;k<inter.size();k++){
		
		if(mm==0)	return true;
		
		if(inter[k].second>mm&&k!=inter.size()-1){
			int lt,rt;
			for(lt=k;lt>=0&&inter[lt].second!=1;lt--);
			
			if(lt==-1)	return true;
			
			for(rt=k;rt<inter.size()&&inter[rt].second!=1;rt++);
			
			if(inter[lt].first+inter[rt].first>inter[k].first*inter[k].second)	return true;
			else return false;
		}
		
		mm-=inter[k].second;
	}
	return true;
}

void test(){
	
	memset(a,0,sizeof(a));
	
	ans=0;
	
	cin>>n>>m;
	
//	if(m==2){
//		
//		return;
//	}
	
	for(int i=1;i<=n;i++)
		cin>>a[i];
		
	for(int i=0;i<=(1<<n)-1;i++)	ans+=(int)check1(i);
	
	cout<<ans<<endl;
}

signed main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
//	cout<<sizeof(dp)/1024.0/1024.0<<endl;;
	
	cin>>c>>t;
	
	for(int i=1;i<=t;i++)	test();
	
	return 0;
}
