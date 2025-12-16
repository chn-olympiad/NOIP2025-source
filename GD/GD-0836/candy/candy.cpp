#include<bits/stdc++.h>
using namespace std;

struct Node{
	long long w,i,v;//v±Ì æ’ÊºŸ¿¶∞Û 
};

Node mp1[100005],mp2[200005];

bool cmp(Node a,Node b) {
	return a.w<b.w;
}

long long max(long long a,long long b) {
	if(a>b) return a;
	return b;
}

int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	long long mp2_i=0;
	for(long long i=1;i<=n;i++) {
		mp2_i++;
		scanf("%lld%lld",&mp1[i].w,&mp2[mp2_i].w);
		
		mp2[mp2_i].w+=mp1[i].w;
		mp2[mp2_i].i=i;
		mp2[mp2_i].v=2;
		mp2[++mp2_i].w=mp1[i].w*2;
		mp2[  mp2_i].i=i;
		mp2[  mp2_i].v=1;
		
		mp1[i].i=i;
		mp1[i].v=1;
	}
	sort(mp1+1,mp1+1+n,cmp);
	sort(mp2+1,mp2+1+mp2_i,cmp);
	
	long long tn=1;
	while(mp2[tn].v!=2) {
		tn++;
	}
	
//	cout<<"tn="<<tn<<" mp2_i="<<mp2_i<<endl;
//	for(long long i=1;i<=mp2_i;i++) {
//		cout<<mp2[i].w<<" "<<mp2[i].v<<" "<<mp2[i].i<<endl;
//		if(mp2[i].v==2) break;
//	}
	
	long long mmx=0;
	long long tq[tn+5];
	tq[0]=0;
	tq[1]=0;
	for(long long i=1;i<tn;i++) tq[i]=tq[i-1]+mp1[i].w;
	for(long long k=1;k<tn;k++) {
		if(m>=tq[k]) {
			long long tm=m;
			tm-=tq[k];
			long long cnt=k;
			cnt+=(tm/mp2[tn].w)*2;
//			cout<<"cnt="<<cnt<<endl;
			mmx=max(mmx,cnt);
		}
	}
	
	long long cnt=m/mp2[tn].w;
	cnt*=2;
	long long tm=m%mp2[tn].w;
	
	if(tm!=0) {
		for(long long i=1;i<=tn;i++) {
			if(tm>=mp1[i].w){
				tm-=mp1[i].w;
				cnt++;
			}
			else break;
		}
	}
	mmx=max(mmx,cnt);
	
	cout<<mmx<<endl;
	return 0;
}
/*

*/
