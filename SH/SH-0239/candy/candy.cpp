#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+9;
const int INF=2e18;

inline int read(){
	char ch=getchar();
	int cnt=0,op=1;
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			op=-1;
		}
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		cnt=cnt*10+ch-'0';
		ch=getchar();
	}
	return cnt*op;
}

int n,m,x[N],y[N];
int minxy=INF,minxx;
int ans,cnt,num;
struct Dl{
	int x,y;
} a[N];
bool cmp(Dl a,Dl b){
	if(a.x<b.x){
		return 1;
	}
	if(a.x>b.x){
		return 0;
	}
	if(a.y<b.y){
		return 1;
	}
	return 0;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		a[i].x=read();
		a[i].y=read();
		minxy=min(minxy,a[i].x+a[i].y);
	}
	sort(a+1,a+1+n,cmp);
	ans=m/minxy*2;
	for(int i=1;i<=n;i++){
		if(cnt>m){
			break;
		}
		cnt+=a[i].x;
		num++;
		ans=max((m-cnt)/minxy*2+num,ans);
	}
	cout<<ans;
	return 0;
} 
