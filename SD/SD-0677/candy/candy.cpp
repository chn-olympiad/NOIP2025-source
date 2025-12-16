#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;
int n,m;
int a[N],b[N];
int c[N];
int tot=0;
struct node{
	int a,b;
} nod[N];
bool cmp(node a,node b){
	return a.a<b.a;
}
int ans=0;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >>n>>m;
	for(int i=1;i<=n;i++){
		cin >>a[i]>>b[i];
		nod[i].a=a[i];
		nod[i].b=b[i];
		c[i]=a[i]+b[i];
		
	}
	sort(c+1,c+n+1);
	sort(nod+1,nod+n+1,cmp);
	int s=0;
	for(int i=0;i<=n;i++){
		s+=nod[i].a;
		int numm=i;
		int sl=m-s;
		int cnt=sl/c[1]*2;
		numm+=cnt;
		ans=max(ans,numm);
	}
	cout <<ans;
} 
