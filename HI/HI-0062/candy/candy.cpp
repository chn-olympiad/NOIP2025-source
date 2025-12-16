#include<bits/stdc++.h>
using namespace std;
long long n,m;
struct p{
	long long x,y;
	double v[4];
	int mi;
}cnt[100020];
bool cmp(p a,p b) {return a.v[a.mi]<b.v[b.mi];}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=0;i<n;i++) {
		cin>>cnt[i].x>>cnt[i].y;
		cnt[i].v[1]=cnt[i].x;
		cnt[i].v[2]=(cnt[i].x+cnt[i].y)*1.0/2;
		cnt[i].v[3]=(cnt[i].x*2+cnt[i].y)*1.0/3;
		if (cnt[i].v[1]<=cnt[i].v[2] && cnt[i].v[1]<=cnt[i].v[3]) cnt[i].mi=1;
		if (cnt[i].v[2]<=cnt[i].v[1] && cnt[i].v[2]<=cnt[i].v[3]) cnt[i].mi=2;
		if (cnt[i].v[3]<=cnt[i].v[2] && cnt[i].v[3]<=cnt[i].v[1]) cnt[i].mi=3;
	}
	sort(cnt,cnt+n,cmp);
	long long sum=0;
	for (int i=0;i<n;i++) {
		while (cnt[i].v[cnt[i].mi]*cnt[i].mi<=m) {
			sum+=cnt[i].mi;
			//cout<<cnt[i].v[cnt[i].mi]<<" "<<cnt[i].mi<<endl;
			if (cnt[i].mi==1) m-=cnt[i].x;
			else if (cnt[i].mi==2) m-=cnt[i].x+cnt[i].y;
			else m-=cnt[i].x*2+cnt[i].y;
		}
	}
	cout<<sum;
	return 0;
}

