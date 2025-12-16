#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 100005
int n,m;
struct Node{
	int x,y;
}a[N],b[N];
bool cmp(Node x,Node y){
	return x.x+x.y<y.x+y.y;
}
bool cmp2(Node x,Node y){
	return x.x < y.x;
} 
bool ch(int t){
	int sum=m;
	if(t>n){
		sum-=(t-n+1)/2*(a[1].x+a[1].y);
		t-=(t-n+1)/2*2;
	}
	int tmp=t;
	vector<int> e[2];
	for(int i = 1;i <= t;i++){
		if(b[i].x>=a[1].x&&b[i].x>=a[1].y){
			continue;
		}
		if(b[i].x<=a[1].x&&b[i].x<=a[1].y){
			sum-=b[i].x;
			tmp--;
			continue;
		}
		if(b[i].x>a[1].x){
			e[0].push_back(b[i].x);
		}
		if(b[i].x>a[1].y){
			e[1].push_back(b[i].x);
		}
	}
	bool f=true;
	if(e[0].size()>e[1].size()){
		sum-=e[1].size()*(a[1].x+a[1].y);
		sum-=a[1].x;
		tmp-=(e[1].size()*2+1);
		for(int i = 1;i <= e[1].size()+1;i++){
			e[0].pop_back();
		}
		e[1].clear();
		f=false;
		if(!e[0].empty()&&(tmp-e[0].size())%2==1){
			sum-=a[1].y;
			f=true;
			tmp--;
			e[0].pop_back();
			
		}
		while(!e[0].empty()&&e[0].size()>=2){
			int t1=e[0].back(),t2=e[0][e[0].size()-2];
			if(t1+t2>a[1].x+a[1].y){
				e[0].pop_back();
				e[0].pop_back();
				tmp-=2;
				sum-=(a[1].x+a[1].y);
			}else{
				break;
			}
		}
	}else{
		sum-=e[0].size()*(a[1].x+a[1].y);
		tmp-=e[0].size()*2;
		for(int i = 1;i <= e[0].size();i++){
			e[1].pop_back();
		}
		e[0].clear();
		if(!e[1].empty()&&(tmp-e[1].size())%2==1){
			sum-=a[1].x;
			tmp--;
			f=false;
			e[1].pop_back();
		}
		while(!e[1].empty()&&e[1].size()>=2){
			int t1=e[1].back(),t2=e[1][e[1].size()-2];
			if(t1+t2>a[1].x+a[1].y){
				e[1].pop_back();
				e[1].pop_back();
				tmp-=2;
				sum-=(a[1].x+a[1].y); 
			}else{
				break;
			}
		}
	}
	if(!e[0].empty()){
		for(int i = 0;i <= e[0].size()-1;i++){
			sum-=e[0][i];
			tmp--;
		}
	}
	
	if(!e[1].empty()){
		for(int i = 0;i <= e[1].size()-1;i++){
			sum-=e[1][i];
			tmp--;
		}
	}
	
	while(tmp){
		tmp--;
		if(f){
			sum-=a[1].x;
			f=false;
		}else{
			sum-=a[1].y;
			f=true;
		}
	} 
	if(sum>=0){
		return true;
	}else{
		return false;
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;i++){
		cin >> a[i].x >>a[i].y;
		b[i]=a[i];
	} 
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1,cmp2);
	int l=0,r=m;
	while(l<=r){
		int mid=(l+r)>>1;
		if(ch(mid)){
			l=mid+1;
		}else{
			r=mid-1;
		}
	} 
	cout << l-1<<endl;
	return 0;
}
