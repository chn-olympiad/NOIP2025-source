#include<bits/stdc++.h>
using namespace std;

#define go(i,l,r) for(int (i)=(l);(i)<=(r);++(i)) 
#define down(i,r,l) for(int (i)=(r);(i)>=(l);--(i)) 
#define pb push_back

typedef long long ll;
typedef unsigned long long ull;
#define int ll
const int N=2e5+10;
const int M=1e5+10;
const int mod=1e9+7;

int read(){
	int x=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') w=-w;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return w*x;
}
int n,m;
int y[N];
int vis[N],ans;

struct node{
	int id,p;
	bool operator <(const node w) const{
		return p<w.p;
	}
}a[N],x[N];

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	go(i,1,n){
		x[i].id=i;
		cin>>x[i].p>>y[i];
		a[2*i-1].id=2*i-1;
		a[2*i-1].p=2*x[i].p;
		a[2*i].id=2*i;
		a[2*i].p=x[i].p+y[i];
	}
	sort(a+1,a+2*n+1);
	for(int i=1;m>=a[i].p;){
		if(a[i].id&1){
			m-=(a[i].p/2);
			ans++;
			vis[(a[i].id+1)/2]=1;
			i++;
			
			cout<<a[i].p/2<<endl;
		}else{
			m-=a[i].p;
			ans+=2;
			
			cout<<x[(a[i].id+1)/2].p<<' '<<y[(a[i].id+1)/2]<<endl;
		}
	}
	sort(x+1,x+n+1);
	go(i,1,n){
		if(m>=x[i].p&& !vis[x[i].id]){
			m-=x[i].p;
			ans++;
			
			cout<<x[i].p<<endl;
			continue;
		}
		break;
	}
	cout<<ans;
	return 0;
}
