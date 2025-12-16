#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int n,m;
//code by ZXZMC
//hacked by ans6 qwq
//it spend me 2.5h!!! 
//freopen("candy.in","r",stdin);
//freopen("candy.out","w",stdout);
//slove()
//do not:
//x1,y1,x0,y0
//freeopen()
struct node{
	int x,y,id;
	bool operator <(const node &A)const{
//		if(x+y==A.x+A.y) return x<A.x;
		return x+y<A.x+A.y;
	}
}a[N];
bool cmp(node X,node Y){
	return X.x<Y.x;
}
int cnt[N];
int ccnt,ans;
signed main(){
   	ios::sync_with_stdio(0);
   	cin.tie(0),cout.tie(0);
   	freopen("candy.in","r",stdin);
   	freopen("candy.out","w",stdout);
	cin>>n>>m;
	long double/*int*/ minave=LONG_LONG_MAX;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y,a[i].id=i;
		minave=min(minave,(long double)(a[i].x+a[i].y)/2.0);
		if(a[i].x==a[i].y) ccnt++;
	}
	sort(a+1,a+1+n,cmp);
	if(ccnt==n){
		cout<<(int)(m/a[1].x);
		return 0;
	}
	
	for(int i=1;i<=n;i++){
		if(a[i].x>=minave) break;
		if(m<a[i].x){
			cout<<ans; return 0;
		}
		cnt[a[i].id]++;
		m-=a[i].x;
		ans++;
	}
	
	sort(a+1,a+1+n);
//		int i=1;
	for(int i=1;i<=n;i++){
		if(cnt[a[i].id]%2==1){
			if(m<a[i].y){
//					cout<<"wer";
				cout<<ans; return 0;
			}
			m-=a[i].y;
			ans++,cnt[a[i].id]++;
		}
		int k=m*1.0/((long double)(a[i].x+a[i].y));
		m-=k*(a[i].x+a[i].y);
		ans+=k*2,cnt[a[i].id]+=k*2;
		if(m>=a[i].x){
			ans++; m-=a[i].x; cnt[a[i].id]++;
		}
	}
//		int res=0;
//		for(int i=1;i<=n;i++) res+=cnt[i];
//		cout<<res;
	cout<<ans;
    return 0;
}

