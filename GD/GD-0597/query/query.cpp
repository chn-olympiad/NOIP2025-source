#include<algorithm> 
#include<iostream> 
#include<cstdio> 
#include<math.h> 
#include<vector> 
#include<string>
#include<queue>
#include<map>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=1e5+10;
const int M=1e3+10;
const int INF=0x3f3f3f3f3f3f3f3f;
int n,q,a[N],L[N],R[N],minL,maxR;
map<int,map<int,int>>f;
//queue<queue<int>>f;
//map<int,vector<int>>f;
bool vis[N];
int flag;
int f1[N][40];
int p[N][2],pl,pr;
signed solve2(){
	int Len=maxR-minL;
	int f2[N];
	for(int ll=1;ll<=q;ll++){
		int l=L[ll];
		pl=pr=0;
		//cout<<l<<' ';
		for(int sum=0,j=1;j<n+l;j++){
			sum+=a[j];
			if(j<l)continue;
			if(j>l)sum-=a[j-l];
			if(j>n)sum=-INF;
			//cout<<l<<' ';
			
			while(pr>pl&&sum>=p[pr][0])pr--;
			++pr;
			p[pr][0]=sum,p[pr][1]=j;
			if(p[pl+1][1]<=j-l)pl++;
			
			f2[j-l+1]=p[pl+1][0];
			
			/*for(int i=pl+1;i<=pr;i++){
				cout<<p[i][0]<<' ';
			}cout<<'\n';*/
			
			
		}//cout<<'\n';
		//cout<<"L"<<l<<'\n';
		
		ull ans=0;
		int k=-INF;
		for(int i=1;i<=n;i++){
			k=f2[i];
			ans^=k*i;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	minL=INF;
	
	//cout<<minL<<"\n\n\n";
	int maxlen=-1;
	for(int i=1;i<=q;i++){
		cin>>L[i]>>R[i];
		for(int j=L[i];j<=R[i];j++)vis[j]=1;
		minL=min(minL,L[i]);
		maxR=max(maxR,R[i]);
		maxlen=max(maxlen,R[i]-L[i]+1);
		if(maxR-minL<40)flag=1;
		if(maxlen==1)flag=2;
	}
	//cout<<flag;
	//
	//sort(L+1,L+n+1);for(int i=1;i<=n;i++)cout<<L[i]<<' ';cout<<'\n';
	//
	
	
	//cout<<minL<<' '<<maxR<<"\n\n\n";
	//cout<<"AA";
	
	if(flag==2){
		solve2();
		return 0;
	}
	
	
	
	int Len=maxR-minL;
	int f2[n+1][Len];
	for(int l=minL;l<=maxR;l++){
		if(flag==0&&vis[l]==0)continue;
		pl=pr=0;
		//cout<<l<<' ';
		for(int sum=0,j=1;j<n+l;j++){
			sum+=a[j];
			if(j<l)continue;
			if(j>l)sum-=a[j-l];
			if(j>n)sum=-INF;
			//cout<<l<<' ';
			
			while(pr>pl&&sum>=p[pr][0])pr--;
			++pr;
			p[pr][0]=sum,p[pr][1]=j;
			if(p[pl+1][1]<=j-l)pl++;
			
			if(flag==1)f1[j-l+1][l-Len+1]=p[pl+1][0];
			if(flag==0)f[j-l+1][l]=p[pl+1][0];
			/*for(int i=pl+1;i<=pr;i++){
				cout<<p[i][0]<<' ';
			}cout<<'\n';*/
			
			
		}//cout<<'\n';
		//cout<<"L"<<l<<'\n';
	}
	
	//
	/*
	cout<<'\n';
	for(int j=1;j<=n;j++){
		for(int i=1;i<=n;i++){
			cout<<f[i][j]<<' ';
		}cout<<'\n';
	}
	*/
	//
	//cout<<"BB";
	ull ans=0;
	for(int qq=1;qq<=q;qq++){
		ans=0;
		int k=-INF;
		for(int i=1;i<=n;i++){
			k=-INF;
			for(int j=L[qq];j<=R[qq];j++){
				if(flag==1)k=max(k,f1[i][j-Len+1]);
				if(flag==0)k=max(k,f[i][j]);
			}
			ans^=k*i;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
