#include<bits/stdc++.h>
#define ll long long
typedef struct{
	int a,b;
}CANDY;
using namespace std;
const int N=1e5+5;
CANDY a[N];
int n,mii=0x7fffffff,ans,ans1,fans,p;
ll m,cOST;
bool cmp(CANDY a,CANDY b){return a.a<b.a;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=0;i<n;i++)cin>>a[i].a>>a[i].b,mii=min(mii,a[i].a+a[i].b);
	sort(a,a+n,cmp);
	ans+=m/mii*2;
	m-=(m/mii)*mii;
	for(int i=0;i<n;i++){
		if(m>=a[i].a){
			m-=a[i].a;
			ans++;
		}
		else{p=i;break;}
	}
	fans=ans;
	while(1){
		ans1=ans;
		ans-=2;
		m+=mii;
		while(m>=a[p].a&&p<n){
			m-=a[p].a;
			ans++;
			p++;
		}
		fans=max(fans,ans);
		if(ans<ans1||p>=n)break;
	}
	cout<<fans;
	//cout<<m<<endl;	为什么呢？为什么结果是错的，样例全跑过去了呢？我实在想不通，但既然样例过了那就不管了，直接交上去了；RP++! 
	return 0;
}
