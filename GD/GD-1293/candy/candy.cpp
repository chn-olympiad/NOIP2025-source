#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n,lst;
long long m,cnt,ans,cntt;
struct node{
	int x,y;
}a[N],b[N];
bool cmp(node a,node b){
	if(a.x+a.y!=b.x+b.y) return a.x+a.y<b.x+b.y;
	return a.x<b.x;
}
bool cmpp(node a,node b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y; 
		b[i]=a[i];
	}
	sort(a+1,a+1+n,cmp);
	sort(b+1,b+1+n,cmpp);
	cnt=m/(a[1].x+a[1].y)*2;
	ans=cnt;
	m%=(a[1].x+a[1].y);
	lst=0;
	for(int i=1;i<=n;i++){
		if(b[i].x<=m){
			m-=b[i].x;
		} 
		else{
			if(b[i].x>a[1].x+a[1].y) break;
			if(!cnt) break;
			if(lst==0){
				m+=a[1].y;
				cnt--;
				lst=1;
				if(m<b[i].x){
					if(!cnt) break;
					m+=a[1].x;
					cnt--;
					lst=0;
				}
			}
			else {
				m+=a[1].x;
				cnt--;
				lst=0;
				if(m<b[i].x){
					if(!cnt) break;
					m+=a[1].y;
					cnt--;
					lst=1;
				}
			}
			m-=b[i].x;
		}
		cntt++;
		ans=max(ans,cnt+cntt);
	}
	cout<<ans;
	return 0;
} 
