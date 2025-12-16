#include<iostream>
#include<cstdio>
#include<deque>
#include<vector>
using namespace std;
int n,q;
int a[50005];
long long sum[50005];
unsigned long long ans;
int l[50005];
int r[50005];
long long sm[50005];
vector<long long> asum[50005];
void solve1(){
	ans=0;
	for(int l=1;l<=n;l++){
		asum[l].resize(n+1);
		for(int i=1;i+l-1<=n;i++)
			sm[i]=sum[i+l-1]-sum[i-1];
		deque<long long> q;
		deque<int> id;
		for(int i=1;i<=n;i++){
			if(i+l-1<=n){
				while(!q.empty()&&q.front()<=sm[i]){
					q.pop_front();
					id.pop_front();
				}	
				q.push_front(sm[i]);
				id.push_front(i);
			}
			while(!id.empty()&&id.back()<=i-l){
				id.pop_back();
				q.pop_back();
			}
			asum[l][i]=q.back();
		}
	}
	for(int i=1;i<=q;i++){
		ans=0;
		for(int j=1;j<=n;j++){
			long long mx=-1e18;
			for(int k=l[i];k<=r[i];k++)
				mx=max(mx,asum[k][j]);
			unsigned long long aans=mx;
			aans*=j;
			ans^=aans;
		}
		printf("%llu\n",ans);
	}
	return;
}
void solvea(){
	for(int t=1;t<=q;t++){
		ans=0;
		for(int i=1;i+l[t]-1<=n;i++)
			sm[i]=sum[i+l[t]-1]-sum[i-1];
		deque<long long> q;
		deque<int> id;
		for(int i=1;i<=n;i++){
			if(i+l[t]-1<=n){
				while(!q.empty()&&q.front()<=sm[i]){
					q.pop_front();
					id.pop_front();
				}	
				q.push_front(sm[i]);
				id.push_front(i);
			}
			while(!id.empty()&&id.back()<=i-l[t]){
				id.pop_back();
				q.pop_back();
			}
			unsigned long long aans=q.back();
			aans*=i;
			ans^=aans;
		}
		printf("%llu\n",ans);
	}
	return;
}
void solveb(){
	ans=0;
	for(int l=1;l<=32;l++){
		asum[l].resize(n+1);
		for(int i=1;i+l-1<=n;i++)
			sm[i]=sum[i+l-1]-sum[i-1];
		deque<long long> q;
		deque<int> id;
		for(int i=1;i<=n;i++){
			if(i+l-1<=n){
				while(!q.empty()&&q.front()<=sm[i]){
					q.pop_front();
					id.pop_front();
				}	
				q.push_front(sm[i]);
				id.push_front(i);
			}
			while(!id.empty()&&id.back()<=i-l){
				id.pop_back();
				q.pop_back();
			}
			asum[l][i]=q.back();
		}
	}
	for(int i=1;i<=q;i++){
		ans=0;
		for(int j=1;j<=n;j++){
			long long mx=-1e18;
			for(int k=l[i];k<=r[i];k++)
				mx=max(mx,asum[k][j]);
			unsigned long long aans=mx;
			aans*=j;
			ans^=aans;
		}
		printf("%llu\n",ans);
	}
	return;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	bool flaga=1,flagb=1;
	scanf("%d",&q);
	for(int i=1;i<=q;i++){
		scanf("%d%d",&l[i],&r[i]);
		if(l[i]!=r[i]) flaga=0;
		if(r[i]>32) flagb=0;
	}
	if(n<=3000){
		solve1();
		return 0;
	}
	if(flaga){
		solvea();
		return 0;
	}
	if(flagb){
		solveb();
		return 0;
	}
	return 0;
}
