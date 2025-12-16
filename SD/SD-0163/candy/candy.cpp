#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+7;

int n,m;
struct node{
	int a,b,c,i;
}s[N],d[N];
bool cmp1(node x, node y){
	return x.c<y.c;
}
bool cmp2(node x, node y){
	return x.a<y.a;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("candy.in","r",stdin);	
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i=1; i<=n; i++){
		cin >> s[i].a >> s[i].b;
		s[i].i=i;
		s[i].c=s[i].a+s[i].b;
		d[i]=s[i];
	}
	sort(s+1,s+n+1,cmp1);
	
	int p=s[1].i,t=0;
	int z=d[p].a+d[p].b;
	int ans=0;
	sort(s+1,s+n+1,cmp2);
	int tot=0;
	for(int i=1; i<=n; i+=2){
		if(s[i].a+s[i+1].a>z) break;
		if(s[i].i==p){
			if(s[i+1].a==s[i].a) swap(s[i],s[i+1]);
			else break;
		}
		if(s[i+1].i==p){
			if(s[i+1].a==s[i+2].a) swap(s[i+1],s[i+2]);
			else{
				ans++;
				m-=s[i].a;
				t=i;
				break;
			}
		}
		ans+=2;
		m-=(s[i].a+s[i+1].a);
		t=i+1; 
	} 
	int m1=m+s[t].a;
	int now=(m/z)*2;
	m%=z;
	t++;
	for(int i=t; i<=n; i++){
		if(s[i].a>m) break;
		now++;
		m-=s[i].a; 
	}
	t--;
	int now2=(m1/z)*2-1;
	m1%=z;
	for(int i=t; i<=n; i++){
		if(s[i].a>m1) break;
		now2++;
		m1-=s[i].a; 
	}
	cout << ans+max(now,now2);
	return 0;
}
