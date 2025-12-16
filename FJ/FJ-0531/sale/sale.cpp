#include<bits/stdc++.h>

using namespace std;

#define file(r) freopen(r".in","r",stdin);freopen(r".out","w",stdout);
//#define for(s,e,i) for(int i=s;i<e;i++)
#define dfor(s,e,i) for(int i=s;i>e;i--)
#define int long long
//给我写快点
//!noip@Nov29,2025:dream

int n,m;
int a[10005];
int b[10005];
int w[10005];

bool cmp(int a1,int a2){
	return a[a1]*w[a2]>a[a2]*w[a1];
}

int bb[10005];

int all=0;

void fs(int kl){
	//cout<<kl<<endl;
	if(kl>=n){
		for(int i=0;i<n;i++)b[i]=i;
		memset(bb,0,sizeof(bb));
		sort(b,b+n,cmp);
		int nm=m,mn=0;
		for(int i=0;i<n;i++){
			if(w[b[i]]<=nm){
				nm-=w[b[i]];
				mn+=a[b[i]];
				//cout<<"selevt"<<i<<endl;
			}
		}
		int mx=0;
		for(int i=0;i<n;i++){
			for(int j=m;j>=0;j--){
				bb[j+w[b[i]]]=max(bb[j+w[b[i]]],bb[j]+a[b[i]]);
				
			}
		}
		
		for(int j=0;j<=m;j++)
			mx=max(bb[j],mx);
		//cout<<mn<<"/"<<mx<<endl;
		if(mn==mx)all++;
		return;
	}
	w[kl]=1;
	fs(kl+1);
	w[kl]=2;
	fs(kl+1); 
}

int myMain(){
	
	cin>>n>>m;
	
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
	
	memset(w,0,sizeof(w));
	
	fs(0);
	
	return all;
}

signed main(){

	file("sale");
	
	int c,t;
	cin>>c>>t;
	while(t--)cout<<myMain()<<endl;

	return 0;
}

