#include <bits/stdc++.h>
using namespace std;
const int MAXN=1e5+5;
int n;
long long m;
struct can{
	int x,y,s,idx;
	bool flag=0;
}C[MAXN];
bool cmp(can a,can b){
	if(a.s==b.s) return a.x<b.x;
	return a.s<b.s;
}
bool cmp2(can a,can b){
	return a.x<b.x;
}
bool used[MAXN];
bool cmp3(can a,can b){
	int va=a.x,vb=b.x;
	if(used[a.idx]) va=a.y;
	if(used[b.idx]) vb=b.y;
	return va<vb;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin >> n >> m;
	for(int i=1;i<=n;++i){
		cin >> C[i].x >> C[i].y;
		C[i].s=C[i].x+C[i].y;
		C[i].idx=i;
	}
	sort(C+1,C+1+n,cmp);
	int A=C[1].s,B=C[1].idx,X=C[1].x,Y=C[1].y;
	sort(C+1,C+1+n,cmp2);
	long long ans=0,cnt=m/A;
//	cout<<cnt<<"!\n";
	m-=cnt*A;
	ans+=2*cnt;
	for(int i=1;i+1<=n;i+=2){
		if(cnt==0) break;
		if(C[i].x+C[i+1].x ==A) continue;
		if(C[i].x+C[i+1].x <= A){
			used[C[i].idx]=1;
			used[C[i+1].idx]=1;
			m+=A;
			m-=C[i].x+C[i+1].x;
			cnt--;
			long long tmp=m/A;
			m-=tmp*A;
			ans+=2*tmp;
			cnt+=tmp;
//			cout << C[i].x << ' ' << C[i+1].x << ' ';
		}
		else break;
	}
//	for(int i=1;i<=cnt;++i) cout << X << ' ' << Y << ' ';
//	cout << "!!!\n";
	for(int i=1;i<=n;++i){
		if(C[i].s==A){
//			cout <<"!"<< C[i].x << ' ' << C[i].y << ' ' << used[C[i].idx] << endl;
		}
		if(C[i].x<A){
//			cout << C[i].x << ' ' << C[i].y << ' ' << used[C[i].idx] << endl;
		}
	}
	sort(C+1,C+1+n,cmp3);
	for(int i=1;i<=n;++i){
		int va=C[i].x;
		if(used[C[i].idx]) va=C[i].y;
		if(va<=m){
			m-=va;
			ans++;
		}
	}
//	cout << m << ' ' << cnt << endl;
	cout << ans;
	
	return 0;
} 
