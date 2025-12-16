#include<iostream>
using namespace std;
struct node{
	long long x=1e18+100,y=1e18+100;
}a[100100];
bool axiaoyub(node a,node b){
	if(a.x<b.x){
		return true;
	}
	else if(a.x==b.x){
		if(a.y<b.y){
			return true;
		}
	}
	return false;
}
node dui[100100];
int size=0;
void push(node p){
	dui[++size]=p;
	int i=size;
	while(i>1){
		int j=i/2;
		if(axiaoyub(dui[i],dui[j])){
			swap(dui[i],dui[j]);
		}
		else{
			break;
		}
		i=j;
	}
}
void shift(){
	int i=1;
	while(i*2<=size){
		int flag1=1,flag2=1;
		if(axiaoyub(dui[i],dui[i*2])){
			flag1=0;
		}
		if(axiaoyub(dui[i],dui[i*2+1])){
			flag2=0;
		}
		if(flag1&&flag2){
			if(axiaoyub(dui[i*2],dui[i*2+1])){
				swap(dui[i],dui[i*2]);
				i=i*2;
			}
			else{
				swap(dui[i],dui[i*2+1]);
				i=i*2+1;
			}
		}
		else if(flag1){
			swap(dui[i],dui[i*2]);
			i=i*2;
		}
		else if(flag2){
			swap(dui[i],dui[i*2+1]);
			i=i*2+1;
		}
		else{
			break;
		}
	}
}
void fre(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
}
int main(){
	fre();
	long long n,TT,T,ans=0,ans2=0,ans3=0,ans4=0;
	cin>>n>>TT;
	long long num;
	T=TT;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(i==1){
			num=a[i].x+a[i].y;
		}
		else{
			num=min(num,a[i].x+a[i].y);
		}
		push(a[i]);
	}
	ans=((int)(T/num))*2;
	T=T%num;
	while(T>0){
		if(T>=dui[1].x){
			T-=dui[1].x;
			swap(dui[1].x,dui[1].y);
			shift();
			ans++;
		}
		else{
			break;
		}
	}
	T=TT;
	size=0;
	for(int i=1;i<=n;i++){
		push(a[i]);
	}
	ans2=((int)(T/num)-1)*2;
	T=T%num+num;
	while(T>0){
		if(T>=dui[1].x){
			T-=dui[1].x;
			swap(dui[1].x,dui[1].y);
			shift();
			ans2++;
		}
		else{
			break;
		}
	}
	T=TT;
	size=0;
	for(int i=1;i<=n;i++){
		push(a[i]);
	}
	ans3=((int)(T/num)-2)*2;
	T=T%num+num*2;
	while(T>0){
		if(T>=dui[1].x){
			T-=dui[1].x;
			swap(dui[1].x,dui[1].y);
			shift();
			ans3++;
		}
		else{
			break;
		}
	}
	T=TT;
	size=0;
	for(int i=1;i<=n;i++){
		push(a[i]);
	}
	ans4=((int)(T/num)-3)*2;
	T=T%num+num*3;
	while(T>0){
		if(T>=dui[1].x){
			T-=dui[1].x;
			swap(dui[1].x,dui[1].y);
			shift();
			ans4++;
		}
		else{
			break;
		}
	}
	cout<<max(ans,max(ans2,max(ans3,ans4)));
}
