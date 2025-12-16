#include <bits/stdc++.h>
using namespace std;
int record[100010];
struct node{
	int fir,sec,total;
}a[100010];
bool cmp(node x,node y){
	if(x.fir!=y.fir)return x.fir<y.fir;
	else return x.total<y.total;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin>>n>>m;
	long long litt=10000000000,one,two;
	for(int i=1;i<=n;i++){
		cin>>a[i].fir>>a[i].sec;
		a[i].total=a[i].fir+a[i].sec;
		if(a[i].total<=litt){
			litt=a[i].total;
			one=a[i].fir;
			two=a[i].sec;
		}
	}
	sort(a+1,a+1+n,cmp);
	int count=1;
	int ans=0;
	bool flag=0;
	if(m%litt==0){
		ans+=(m/litt)*2;
		m=0;
	}
	for(int i=1;i<=n;i++){
		if(a[i].fir<=max(two,one)){
			if(m>=a[i].fir){
				m-=a[i].fir;
				ans++;
				record[count]=a[i].fir;
				count++;
			}else{
				flag=true;
				break;
			}
		}
		if(record[count-1]==a[i].fir&&a[i].sec<litt){
			if(m>=a[i].sec){
				m-=a[i].sec;
				ans++;
				record[count]=a[i].sec;
				count++;
			}else{
				flag=true;
				break;
			}
		}
	}
	if(flag) cout<<ans;
	else{
		int t=m/litt;
		ans+=t*2;
		m=m%litt;
		if(m!=0){
			for(int i=count;i>=1;i--){
				if(m+record[i]>=litt){
					ans+=1;
					m=m+record[i]-litt;
				}
			}
		}
		if(m>=one) {
			ans++;
			m-=one;
		}
		cout<<ans;
	}
	return 0;
}