#include<bits/stdc++.h>
using namespace std;

struct ct{
	int a,b;
	long long sum;
}c[100005];
int f[100005],fa[100005];
bool cmp(ct a,ct b){
	if(a.sum==b.sum)
	return a.a <b.a ;
	else 
	return a.sum <b.sum ;
}
int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	int n,h=0;
	long long m,s1=0,k=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].a>>c[i].b;
		f[i]=c[i].a;
		c[i].sum =c[i].a+c[i].b ;
	} 
	
	sort(c+1,c+1+n,cmp);
	sort(f+1,f+1+n);
	
	for(int i=1;i<=n;i++){
		s1+=f[i];
		k++;
		if(s1>m){
			k--;
			s1-=f[i];
			break;
		}
	}
	long long ans=m/c[1].sum;
	m=m%c[1].sum;
	s1=0;
		 while(1){
   	for(int i=1;i<=n;i++){
   		s1+=f[i];
   		fa[0]++;
   		if(s1>m){
   			fa[0]--;
   			s1-=f[i];
   			h=1;
   			break;
		   }
	   }
	   if(h==1)break;
   }
   long long  cnt2=0;
   int l;
   if(ans>n)l=n;
   else l=ans;
    for(long long j=1;j<=l;j++){
   	m+=c[1].sum-s1;
   	s1=0;
   	if(m<f[fa[j-1]]*3)break;
	cnt2=j;
   	for(int i=fa[j-1]+1;i<=n;i++){
   		 s1+=f[i];
   		 fa[j]++;
   		 if(s1>m){
   		 	fa[j]+=fa[j-1];
   		 	fa[j]--;
   		 	break;
			}
	   }
   }
   long long cnt=-1;

   for(long long i=0;i<=cnt2;i++){
   	cnt=max(cnt,(ans-i)*2+fa[i]);
   }
   cnt=max(k,cnt);
   cout<<cnt;
	return 0;
}




