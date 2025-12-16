#include<bits/stdc++.h>
#include<windows.h>
using namespace std;
//struct candy{
//	int a,t;
//}c[1000000001];
int p1[100000001]={};
bool cmp(int a,int b){
	return a<b;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	int in1,in2,q=0,t3q=0;

	long long t1=10000000000,t3=10000000000;
	for(int i=0;i<n;i++){
		cin>>in1>>in2;
		//scanf("%d%d",in1,in2);
		if(t1>in1){
			t1=in1;
		}
		if(t3>in1+in2){
			t3=in1+in2;
			t3q=in1;
		}
		//p1[i]=in1;
		if(in1<t3){
			p1[q]=in1;
			q++;
		}
	}
	
//	cout<<t3<<endl;
	
	sort(p1,p1+q,cmp);
	
//	for(int i=0;i<q+1;i++){
//		cout<<p1[i]<<" ";
//	}
//	cout<<endl<<"--------"<<endl;
	
	long long ans=0,l=-1;
	ans=m/t3;
	ans=ans*2;
	l=m%t3;
//	cout<<ans<<" "<<l<<endl;
	for(int i=0;i<q;i++){
		if(l-p1[i]>=0){
//			if(p1[i]==t3q){
//				continue;
//			}
			ans++;
			l=l-p1[i];
		}else if(p1[i]+p1[i+1]<t3){
			ans-=2;
			l+=t3;
			ans++;
			l=l-p1[i];
		}else{
			break;
		}
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	//getchar();
	//sleep(10000000);
	return 0;
}
