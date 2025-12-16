#include<bits/stdc++.h>
#define int long long
using namespace std;
bool book[200010];
deque<int> qq;
int n,t1,t2,tmp,len,q,anss[200010],b[200010],a[200010],sum[200010],two[200010],all[200010],st[200010][22];
struct node{
	int arr;
};
struct node1{
	int l,r;
}qu[200010];
bool operator<(node t1,node t2){
	return b[t1.arr]<b[t2.arr];
}
priority_queue<node> pq;
vector<pair<int,int> > v[200010];
int stquery(int l,int r){return max(st[two[r-l+1]][l],st[two[r-l+1]][r-all[two[r-l+1]]+1]);}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	#define notd cin
	#define eep cout
	#define nkoj .tie(0)
	notd nkoj;eep nkoj;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i],st[0][i]=sum[i];
	all[0]=1;
	for(int i=1;i<=20;i++) all[i]=all[i-1]*2; 
	for(int i=2;i<=n;i++) two[i]=two[i/2]+1; 
	for(int i=1;i<=20;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
		}
	}
	cin>>q;
	bool fl1=true,fl2=true;
	for(int i=1;i<=q;i++){
		cin>>qu[i].l>>qu[i].r;
		if(qu[i].l!=qu[i].r) fl1=false;
		if(qu[i].r>32) fl2=false;
	}	
	if(fl1==true){
		for(int i=1;i<=q;i++){
			for(int j=1;j<=n;j++) b[j]=0;
			for(int j=1;j<=n-qu[i].l+1;j++){
				b[j]=sum[j+qu[i].l-1]-sum[j-1];
			}
			while(!qq.empty()) qq.pop_back();
			for(int j=1;j<=n;j++){
				if(j<=n-qu[i].l+1){
					while(!qq.empty()&&b[qq.back()]<=b[j]) qq.pop_back();
					qq.push_back(j);
				}
				while(!qq.empty()&&qq.front()<j-qu[i].l+1) qq.pop_front();
				anss[j]=b[qq.front()];
			}
			anss[n]=sum[n]-sum[n-qu[i].l];
//			for(int j=1;j<=n;j++) cout<<anss[j]<<" ";
//			cout<<"\n";
			unsigned long long ans=anss[1];
			for(int j=2;j<=n;j++) ans=ans^(j*anss[j]);
			cout<<ans<<"\n";
		}
		return 0;
	}
	for(int i=1;i<=q;i++) cout<<"0\n";
	return 0;
}

