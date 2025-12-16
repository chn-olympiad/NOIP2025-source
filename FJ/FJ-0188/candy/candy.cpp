#include<bits/stdc++.h>
using namespace std;
long long n,m;
struct cand{
	int x,y;
	int sum;
	int id=0;
}a[100005];
bool cmp(cand x,cand y){
	if(x.sum==y.sum) return x.x<y.x;
	return x.sum<y.sum;
}
bool cmp2(cand x,cand y){
	return x.x<y.x;
}
long long solve(int cnt,int q,int x,int y){
	int anss=cnt,cntz=cnt;
	int ans=anss;
	int no=1,tk=0;
	while(x+y>=a[no].x&&no<=n&&tk<=cntz){
		if(tk%2==1&&a[no].id){
			no++;
			continue;
		}
		if(q<a[no].x){
			anss=max(ans,anss);
		//	cout<<anss;
			if(tk%2==0){
				q+=x,ans--;
			}else{
				q+=y,ans--;
			}
			tk++;
		}
		ans++;
		q-=a[no].x;
		no++;
	}
	return anss;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	long long cnt1=m/a[1].sum*2,q1=m%a[1].sum,xm=a[1].x,ym=a[1].y;
	a[1].id=1;
//	long long cnt2=cnt1-1,q2=q1+a[1].y;
	sort(a+1,a+n+1,cmp2);
	cout<<solve(cnt1,q1,xm,ym);
	/* 
	for(int i=1;i<=n;i++){
		if(a[i].x<=q1){
			cnt1++;
			q1-=a[i].x;
		}else break;
	}
	if(cnt1==0){
		cout<<cnt1;
		return 0;
	} 
	
	for(int i=1;i<=n;i++){
		if(a[i].x<=q2){
			cnt2++;
			q2-=a[i].x;
		}else break;
	}
	cout<<max(cnt1,cnt2);
	*/
	return 0;
}
