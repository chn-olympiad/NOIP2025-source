#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int Maxn=1e5+10;

struct Node {
	int id,X,Y,sum;
}a[Maxn],b[Maxn];

bool cmp(Node x,Node y) {
	return x.sum<y.sum;
}
bool cmp1(Node x,Node y) {
	return x.X<y.X;
}

int n,cnt,ans,vis[Maxn];
ll m,sum;
bool f=false;

int main() {
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) {
		scanf("%d %d",&a[i].X,&a[i].Y);
		a[i].id=i;
		a[i].sum=a[i].X+a[i].Y;
		b[i]=a[i];
	}
	sort(a+1,a+1+n,cmp);
	sort(b+1,b+1+n,cmp1);
	
//	for(int i=1;i<=10;i++) {
//		cout<<a[i].X<<" "<<a[i].Y<<" "<<a[i].sum<<endl;
//	}
	
//	for(int i=1;i<=n;i++) {
//		cout<<a[i].id<<" "<<a[i].sum<<"\n";
//	}
//	cout<<endl;
//	for(int i=1;i<=n;i++) {
//		cout<<b[i].id<<" "<<b[i].X<<"\n";
//	}
//	cout<<endl;

	for(int i=1;i<=n;i++) {
		if(b[i].X<=a[1].Y/*&&b[i].X<=a[1].X*/) {
//			cout<<1;
			if(sum+b[i].X<=m) {
				sum+=b[i].X;
				ans++;
				vis[i]=1;
//				cout<<sum<<endl;
				
//				if(i==a[1].id)
//					f=true;
			} else {
//				printf("%d\n",ans);
//				return 0;
				break;
			}
		}
	}
	ll mul=1ll*(m-sum)/a[1].sum;
	ans+=1ll*mul*2;
	ll left=1ll*(m-sum)%a[1].sum;
//	if(!f) {// min（sum）的价格为 xi 
//		for(int i=1;i<=n;i++)
//			if(vis[i]==1&&i!=a[1].id)
//				swap(b[i].X,b[i].Y);
//	} else {// min (sum) 的价格为 yi 
		for(int i=1;i<=n;i++)
			if(vis[i]==1)
				swap(b[i].X,b[i].Y);
//	}
	sort(b+1,b+1+n,cmp1);
	for(int i=1;i<=n;i++) {
		if(left>=b[i].X) {
			ans++;
			left-=b[i].X;
		} else
			break;
	}
	printf("%d\n",ans);
	return 0;


/*

2 10
4 1
3 3

4

3 15
1 7
2 3
3 1

*/


/*
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int Maxn=1e5+10;

int n,cnt;
ll m,w[Maxn],v[Maxn],dp[Maxn];

int main() {
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
		
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) {
		int X,Y;
		scanf("%d %d",&X,&Y);
		w[++cnt]=X,v[cnt]=1;
		w[++cnt]=X+Y,v[cnt]=2;
	}
	for(int i=1;i<=cnt;i++)
		for(ll j=w[i];j<=m;j++)
			dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
//	for(int i=1;i<=m;i++)
//		cout<<dp[i]<<" ";
	printf("%d\n",dp[m]);
	return 0;
}
*/


/*
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int Maxn=1e5+10;

struct Node{
	int id,type;
	ll val;
	friend bool operator<(Node x,Node y) {
		return x.val>y.val;
	}
};

priority_queue<Node>q;

int n,cnt,X[Maxn],Y[Maxn];
ll m,sum,ans;

int main() {
	
//	freopen("candy2.in","r",stdin);
//	freopen("candy.out","w",stdout);
	
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) {
		scanf("%d %d",&X[i],&Y[i]);
		q.push((Node){i,1,1ll*X[i]});	
	}
//	while(!q.empty()) {
//		cout<<q.top().id<<"\n"<<q.top().val<<" ";
//		q.pop();
//	}
	while(1) {
		Node font=q.top();
		q.pop();
		if(font.val+sum<=m) {
			ans++;
			sum+=font.val;
			if(font.type==1)
				font.type=2,font.val=Y[font.id];
			else
				font.type=1,font.val=X[font.id];
			q.push(font);
		} else break;
	}
	printf("%lld\n",ans);
	return 0;
}
*/

}
