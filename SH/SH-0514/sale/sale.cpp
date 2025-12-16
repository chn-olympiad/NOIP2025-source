#include<bits/stdc++.h>
using namespace std;

struct Node{
	int price;
	double bi;
	int bi1;
};

bool cmp(const Node &a,const Node &b){
	if(a.bi>b.bi) return 1;
	else if(a.bi==b.bi and a.price>=b.price) return 1;
	else return 0;
}

bool cmp1(const Node &a,const Node &b){
	if(a.bi1>b.bi1) return 1;
	else if(a.bi1==b.bi1 and a.price>=b.price) return 1;
	else return 0;
}

int c,t;
int n,m;
int a[5009],b[5009];
int ans;

int dp(int i,int j,int z,int k,int o,int ge){
	int d[10009][10];
	for(int i=0;i<10009;i++){
		for(int j=0;j<10;j++){
			d[i][j]=0;
		}
	}
	
	int l1[10];
	l1[1]=i;
	l1[2]=j;
	l1[3]=z;
	l1[4]=k;
	l1[5]=o;
	
	Node l[10];
	
	for(int p=1;p<=ge;p++){
		l[p].price=a[p];
		l[p].bi1=l1[p];
	}
	
	sort(l+1,l+ge+1,cmp1);
	
	for(int i=1;i<=m;i++){
		for(int j=1;j<=ge;j++){
			if(i>=l[j].bi1){
				d[i][j]=max(d[i-l[j].bi1][j-1]+l[j].price,d[i][j-1]);
			}else{
				d[i][j]=d[i][j-1];
			}
		}
	}
	
	return d[m][ge];
}

int xjb(int i,int j,int z,int k,int o,int ge){
	int l1[10];
	l1[1]=i;
	l1[2]=j;
	l1[3]=z;
	l1[4]=k;
	l1[5]=o;
	
	
	Node l[10];
	for(int p=1;p<=ge;p++){
		l[p].price=a[p];
		l[p].bi1=l1[p];
	}
	l[1].price=a[1];
	l[1].bi=1.0*a[1]/i;
	if(j!=0){
		l[2].price=a[2];
		l[2].bi=1.0*a[2]/j;
		if(z!=0){
			l[3].price=a[3];
			l[3].bi=1.0*a[3]/z;
			if(k!=0){
				l[4].price=a[4];
				l[4].bi=1.0*a[4]/k;
				if(o!=0){
					l[5].price=a[5];
					l[5].bi=1.0*a[5]/o;
				}
			}
		}
	}
	
	sort(l+1,l+ge+1,cmp);
	int now=m;
	int ans=0;
	
	for(int i=1;i<=ge;i++){
		if(now>=l[i].bi1){
			now-=l[i].bi1;
			ans+=l[i].price;
		}
	}
	
	return ans;
}

void solveBF(){
	for(int i=1;i<=2;i++){
		if(n==1){
			int mx=dp(i,0,0,0,0,1);
			if(xjb(i,0,0,0,0,1)==mx) ans++;
			continue;
		}
		
		for(int j=1;j<=2;j++){
			if(n==2){
				int mx=dp(i,j,0,0,0,2);
				if(xjb(i,j,0,0,0,2)==mx) ans++;
				continue;
			}
			
			for(int z=1;z<=2;z++){
				if(n==3){
					int mx=dp(i,j,z,0,0,3);
					if(xjb(i,j,z,0,0,3)==mx) ans++;
					continue;
				}
				
				for(int k=1;k<=2;k++){
					if(n==4){
						int mx=dp(i,j,z,k,0,4);
						if(xjb(i,j,z,k,0,4)==mx) ans++;
						continue;
					}
					
					for(int o=1;o<=2;o++){
						int mx=dp(i,j,z,k,o,5);
						if(xjb(i,j,z,k,o,5)==mx) ans++;
					}
					
				}
			}
		}
	}
	
	cout<<ans<<endl;
}

void solve(){
	
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>t;
	
	for(int i=1;i<=t;i++){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		
		solveBF();
	}
	
	return 0;
}
