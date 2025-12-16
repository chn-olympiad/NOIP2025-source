#include<bits/stdc++.h>
using namespace std;
using i32=int;
using i64=long long;
const i32 N=5e4+5,B=61;
i32 n,q,pos[N];
i64 a[N],s[N],b[N],c[N],V[3001][3001],W[3001][B],K[N][33];
vector<i64>work(i32 i){
	vector<i64>res(n+1,-1e18);
	deque<i32>q;
	for(i32 j=1;j<=n;++j){
		if(j<i)b[j]=0;
		else b[j]=s[j]-s[j-i];
		if(j+i-1<=n)c[j]=s[j+i-1]-s[j-1];
		else c[j]=0;
		while(q.size()&&c[q.back()]<=c[j])q.pop_back();
		q.push_back(j);
		while(q.size()&&q[0]<=j-i)q.pop_front();
		if(q.size())res[j]=max(res[j],c[q.front()]);
	}q.clear();
	for(i32 j=n;j>=1;--j){
		while(q.size()&&b[q.back()]<=b[j])q.pop_back();
		q.push_back(j);
		while(q.size()&&q[0]>=j+i)q.pop_front();
		if(q.size())res[j]=max(res[j],b[q.front()]);
	}return res;
}i64 query(i32 p,i32 l,i32 r){
	i64 ans=-1e18;
	if(pos[l]==pos[r]){
		for(i32 i=l;i<=r;++i)ans=max(ans,V[p][i]);
		return ans;
	}for(i32 i=pos[l]+1;i<pos[r];++i)ans=max(ans,W[p][i]);
	for(i32 i=l;i<=pos[l]*B;++i)ans=max(ans,V[p][i]);
	for(i32 i=r;i>pos[r]*B-B;--i)ans=max(ans,V[p][i]);
	return ans;
}signed main(){
	freopen("query.in","r",stdin);freopen("query.out","w",stdout);
	cin>>n;
	for(i32 i=1;i<=n;++i)cin>>a[i],s[i]=s[i-1]+a[i],pos[i]=(i+B-1)/B;
	cin>>q;
	if(n<=3000){
		for(i32 i=1;i<=n;++i)for(i32 j=1;j<=n;++j)W[i][j]=-1e18;
		for(i32 i=1;i<=n;++i){
			vector<i64>res=work(i);
			for(i32 j=1;j<=n;++j){
				V[j][i]=res[j];
				W[j][pos[i]]=max(W[j][pos[i]],res[j]);
			}
		}for(i32 l,r;q--;){
			cin>>l>>r;
			unsigned long long ans=0;
			for(i32 i=1;i<=n;++i){
				ans^=(unsigned long long)(query(i,l,r))*i;
			}cout<<ans<<'\n';
		}return 0;
	}for(i32 i=1;i<=32;++i){
		vector<i64>res=work(i);
		for(i32 j=1;j<=n;++j)K[j][i]=res[j];
	}for(i32 l,r;q--;){
		cin>>l>>r;
		unsigned long long ans=0;
		if(l==r){
			vector<i64>res=work(l);
			for(i32 i=1;i<=n;++i)ans^=(unsigned long long)(res[i])*i;
		}else{
			for(i32 i=1;i<=n;++i){
				i64 res=-1e18;
				for(i32 j=l;j<=r;++j)res=max(res,K[i][j]);
				ans^=(unsigned long long)(res)*i;
			}
		}cout<<ans<<'\n';
	}
}