#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,minx=1e18,minn=1e18,cnt,mb,lc[N+10],ccc=1;
struct jg{
	int fir,sed,mid,addn,bj;
}a[N+10];
bool cmp(jg hh,jg oo){
	return hh.fir <= oo.fir;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].fir>>a[i].sed;
		a[i].bj=i;
		a[i].mid=(a[i].fir+a[i].sed)/2;
		minx=min(minx,a[i].mid);
		a[i].addn=(a[i].fir+a[i].sed);
		minn=min(minn,a[i].addn);
		if(minn==a[i].addn){
			mb=i;
		}
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].fir<=minx){
			if(m>=a[i].fir){
				m-=a[i].fir;
				lc[ccc]=a[i].fir;
				ccc++;
				cnt++;
				a[i].fir=a[i].sed;
			}else{
				break;
			}
		}else{
			break;
		}
	}
	for(int i=1;;i++){
		if(m>=minn){
			m-=minn;
			cnt+=2;
		}else{
			break;
		}
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(m>=a[i].fir){
			m-=a[i].fir;
			cnt++;
		}else{
			break;
		}
	}
	for(int i=ccc-1;i>=1;i--){
		if(m+lc[i]>=minn){
			m-=minn; cnt++;
		}else{
			break;
		}
	}
	cout<<cnt<<endl;
	return 0;
}
