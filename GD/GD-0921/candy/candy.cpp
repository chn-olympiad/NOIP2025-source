#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=100010;

int n,m;
struct Candy{
	int x,y;
	int sum;
	int tot;
}a[N];
int mn=1e9;
int id;

bool cmp(Candy c1,Candy c2){
	if(c1.x==c2.x) return c1.y<c2.y;
	return c1.x<c2.x;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		a[i].tot=0;
	}
	
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(mn>a[i].sum){
			mn=a[i].sum;
			id=i;
		}
	}
	
	double mn_d=mn/2.0;
	int cnt=0;
	for(int i=1;i<=n;i++){
		if(i==id) continue ;
		if(a[i].x<=mn_d&&m-a[i].x>=0){
			m-=a[i].x;
			cnt++; 
			a[i].tot++;
		}
	}
	
	while(m){
		if(a[id].tot%2==0&&m-a[id].x>=0){
			cnt++;
			m-=a[id].x;
			a[id].tot++;
		}
		else if(a[id].tot%2==1&&m-a[id].y>=0){
			cnt++;
			m-=a[id].y;
			a[id].tot++;
		}
		else{
			break;
		}
	}
	
	if(a[id].tot%2==1&&a[id].y<a[id].x){
		m+=a[id].x;
		a[id].tot--;
		cnt--;
	}
	else if(a[id].tot%2==0&&a[id].x<a[id].y){
		m+=a[id].y;
		a[id].tot--;
		cnt--;
	}
	
	for(int i=1;i<=n;i++){
		if(a[i].tot%2==1){
			if(m>=a[i].y){
				cnt++;
				m-=a[i].y;
				a[i].tot++;
			}
		}
		else{
			if(m>=a[i].x){
				cnt++;
				m-=a[i].x;
				a[i].tot++;
			}
		}
	}
	
	cout<<cnt;
	return 0;
} 

