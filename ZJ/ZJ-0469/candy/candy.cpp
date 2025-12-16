#include<bits/stdc++.h>
int n,m;
struct nd{
	int a;
	int b;int num;
}can1[100010],can2[100010];
int can3[100010],cnt22;
bool cmp1(nd x,nd y){
	return x.a+x.b<y.a+y.b;
}
bool cmp2(nd x,nd y){
	return x.a<y.a;
}
using namespace std;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>can1[i].a>>can1[i].b;
		can2[i]=can1[i];
		can1[i].num=i;can2[i].num=i;
	}
	sort(can1+1,can1+n+1,cmp1);
	sort(can2+1,can2+n+1,cmp2);
	int sum=0,cnt=0;
	int key=2;
	int i=0;
	for( i=1;i<=n;i+=key){
		key=2;
		int j=i+1;
		if(can1[1].num==can2[i].num){
			i++;j++;
		}else if(can1[1].num==can2[j].num){
			j++;key=3;
		}
		if(i>n||j>n)break;
		if((can1[1].a+can1[1].b)>=can2[i].a+can2[j].a){
			if(can2[i].a+can2[j].a>m)break;
			cnt+=2;
//			cout<<can2[i].a<<endl<<can2[j].a<<endl;
			m-=can2[i].a+can2[j].a;
			swap(can2[i].a,can2[i].b);
			swap(can2[j].a,can2[j].b);
			
		}
		else break;
	}
	while(m-can1[1].a-can1[1].b>=0){
		cnt+=2;m-=can1[1].a+can1[1].b;
//		cout<<can1[1].a<<endl<<can1[1].b<<endl;
	}
	sort(can2+1,can2+1+n,cmp2);
//	cout<<m<<"_________"<<endl;
	if(m-can1[1].a>=0){ 
		cnt+=1;m-=can1[1].a;
//		cout<<can1[1].a<<endl;
	}
	i=1;
		while(m-can2[i].a>=0){
			if(can2[i].num ==can1[1].num ){
				i++;continue;}
		cnt+=1;m-=can2[i].a;
//		cout<<can2[i].a<<endl;i++;
		}
	cout<<cnt;
	return 0;
}

