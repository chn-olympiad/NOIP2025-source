#include<bits/stdc++.h>
using namespace std;
struct nn{
	int he,ha;
}d[100005];
bool cmp(nn a,nn b){
	return a.he>b.he?0:1;
}
int n,t=0;
	long long m;
	int p=100000000;
	int a1[100005],a2[100005],b[100005],c[100005],e[100005];
	
	int x=1;
/*void dfs(int d,int e){
	if(m<0){
		p=min(p,x-1);
		return;
	}
	m-=a[d][e];
	if(d==0){
		d+=1;
	}
	else{
		d-=1;
		e++;
	}
	x++;
	dfs(d,e);
	if(d==0){
		d+=1;
		e--;
	}
	
	else{
		d-=1;
		
	}
	x--;
	m+=a[d][e];
}*/
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	b[0]=0;
	cin>>n>>m;
	
	for(int i=0;i<n;i++){
	
		cin>>a1[i]>>a2[i];
		c[i]=a1[i];
		d[i].he=a1[i]+a2[i];
		d[i].ha=i;
//		scanf("%d%d",a[0][i],a[1][i]);
//		cout<<a[0][i]<<a[1][i];
		if(a1[i]!=a2[i])
			t=1;
//		cout<<t;
	}
	if(n==1){
		int i;
		for(i=1;m>=0;i++){
			if(i==1){
			m-=a1[0];
			i++;
			}
			if(i==2){
				m-=a2[0];
				i--;
			}
		}
		cout<<i-1;
		return 0;
	}
	
	if(t==0){
		sort(c,c+n);
		cout<<m/c[0];
		return 0;
	}
	int ans=0,yu;
	sort(c,c+n);
	sort(d,d+n,cmp);
	int mi=d[0].he/2.0;
	int g=0;
	int y=a1[d[0].ha]<=mi?1:0;
	for(int i=0;i<n;i++){
		
		if(c[i]<=mi){
			
			e[g]=c[i];
//			cout<<e[g];
			m-=c[i];
			g++;
			if(m<0){
				cout<<g--;
				return 0;
			}
			
		}
	}
	ans=0;
	int u=0;
//	cout<<m<<' '<<d[0].he<<' '<<y;
	m+=y*a1[d[0].ha];
	ans+=g;
	ans-=y;
	ans+=2*(m/d[0].he);
	yu=m%d[0].he;
//	cout<<ans;
//	cout<<yu<<' ';
	for(int i=0;yu>=0;ans++,i++){
		yu-=c[i+g+1];
		if(i+g+1>=n-1){
			yu-=a2[i+g+i-n];
			u=1;
		}
//		cout<<yu;
		}
	ans--;
	ans-=u;
	cout<<ans;
//	cout<<a1[d[0].ha]<<' '<<a2[d[0].ha];
	return 0;
} 
