#include<bits/stdc++.h>
using namespace std;

long long n,ans=0;

vector<int> tkn;
vector<pair<int,int> > v;

bool cmp(pair<int,int> a,pair<int,int> b){
	return a.first<b.first;
}

void dfs(long long m,int idx,long long cnt){
	if(idx==n || v[idx].first>m){
		ans=max(ans,cnt);
		return;
	}
//	printf("idx:%d cnt:%d tkn:%d m:%d\n",idx,cnt,tkn[idx],m);	
	int ptkn=tkn[idx];
	dfs(m,idx+1,cnt);
	while(m>=tkn[idx]){
		
		m-=tkn[idx];
		cnt++;
		if(tkn[idx]==v[idx].first)	tkn[idx]=v[idx].second;
		else tkn[idx]=v[idx].first;
//		printf("idx:%d cnt:%d tkn:%d m:%d\n",idx,cnt,tkn[idx],m);
		dfs(m,idx+1,cnt);
	}
	tkn[idx]=ptkn;
	return;
}


int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long m;
	scanf("%lld%lld",&n,&m);
	tkn = vector<int> (n);
	v = vector<pair<int,int> >(n);
	bool isA=true,isB=true;
	int minfir=INT_MAX,minsum=INT_MAX;
	for(int i=0;i<n;i++){
		scanf("%d%d",&v[i].first,&v[i].second);
		if(v[i].first!=v[i].second) isA=false;
		if(v[i].first<v[i].second) isB=false;
		minfir=min(minfir,v[i].first);
		minsum=min(minsum,v[i].first+v[i].second);
	}
	if(isA){
		ans=m/minfir;
		printf("%lld",ans);
	}
	else if(isB){
		ans=m/minsum;
		ans*=2;
		m%=minsum;
		sort(v.begin(),v.end(),cmp);
		for(int i=0;i<n;i++){
			if(v[i].first<=m){
				ans++;
				m-=v[i].first;
			}
			else break;
		}
		printf("%lld",ans);
	}
	else{
		sort(v.begin(),v.end(),cmp);
		for(int i=0;i<n;i++)	tkn[i]=v[i].first;
		dfs(m,0,0);
		printf("%lld",ans);
	}
	return 0;
} 

