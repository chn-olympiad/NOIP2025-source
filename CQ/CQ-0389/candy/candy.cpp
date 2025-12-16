#include<bits/stdc++.h>
using namespace std;
const long long N=2e5+50;
long long n,m,tot=0,maxn=0;
long long ans=0;
long long sum[N];
bool planA=true;
struct Candies{
	long long fir,sec;
}a[N];
struct Nodes{
	long long val,num,id;
	bool operator > (Nodes oth)const{
		return num*oth.val>oth.num*val;
	}
	bool operator < (Nodes oth)const{
		return num*oth.val<oth.num*val;
	}
};
long long vis[N],TP[N];
priority_queue<Nodes> q;
void solveC(){
	for(long long i=1;i<=n;i++){
		Nodes tmp;
		if(a[i].fir>=a[i].sec){
			tmp.val=a[i].fir+a[i].sec;
			tmp.num=2;
			tmp.id=i;
		}else{
			tmp.val=a[i].fir;
			tmp.num=1;
			tmp.id=i;
		}
		q.push(tmp); 
	}
	long long ret=0;
	while(!q.empty() && m){
		Nodes tp=q.top();q.pop();
//		cout<<tp.num<<" "<<tp.val<<" "<<tp.id<<endl;
		if(tp.num==1){
			if(m<tp.val)continue;
			m-=tp.val;
			ret++;
			vis[tp.id]=1;
			q.push((Nodes){a[tp.id].fir+a[tp.id].sec,2ll,tp.id});
		}else{
			if(m<tp.val)break;
			ret+=(m/tp.val)*2;
			m-=tp.val*(long long)(m/tp.val);
			break;
		}
	}
	for(long long i=1;i<=n;i++){
		if(vis[i])TP[i]=a[i].sec;
		else TP[i]=a[i].fir;
	}
	sort(TP+1,TP+n+1);
	for(long long i=1;i<=n && m;i++){
		if(m<TP[i])break;
		ret++;
		m-=TP[i];
	}
	ans=max(ans,ret);
	cout<<ans<<endl;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>a[i].fir>>a[i].sec;
		if(a[i].fir<a[i].sec)planA=false;
	}
	solveC();
	return 0; 
}
/*
9 12
2 12
2 11
5 7
1 10
12 8
4 2
9 17
19 12
12 11
*/ 
/*
2 10
4 1
3 3
*/ 
