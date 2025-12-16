#include<bits/stdc++.h>
using namespace std;
long long n,m,f,d,cx[2],mz,mm,p;
long long maxn;
int jj;
struct node{
	long long x[2],z;
}c[100010];
bool cmp(node a,node b){
	return(a.z<b.z);
}
bool cmp1(node a,node b){
	return(a.x[0]<b.x[0]);
}
 int main(){
 	freopen("candy.in","r",stdin);
 	freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(long long i=1;i<=n;i++){
    	cin>>c[i].x[0]>>c[i].x[1];
    	c[i].z=c[i].x[0]+c[i].x[1]; 
	}
	sort(c+1,c+n+1,cmp);
	d=(m/c[1].z)*2;
	mz=c[1].z;
	f=m-(c[1].z*(d/2));
	cx[0]=c[1].x[0],cx[1]=c[1].x[1];
	mm=max(cx[0],cx[1]);
	if(f-cx[0]>0)f-=cx[0],jj=0;
	else jj=1;
	sort(c+1,c+n+1,cmp1);
	long long ss=f;
	for(long long i=1;i<=d;i++){
		long long s=0;
		ss+=cx[jj];
		jj=abs(jj-1);
		long long j;
	   for(j=1;s<ss&&j<=n&&c[j].x[0]<=cx[jj];j++){
	   s+=c[j].x[0];
	   if(s>=ss) break;
	}
	   maxn=max(maxn,j-i);
	}	
	cout<<d+maxn;
	return 0;
 }
