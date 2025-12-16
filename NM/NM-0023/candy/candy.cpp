#include <bits/stdc++.h>
using namespace std;
struct edge{
    long long now;
    long long CX;
    long long a;
    long long b;
}gh[100086];
bool comp(edge A,edge B){
	return (A.now<B.now)?(1):((A.now==B.now)?(A.CX<B.CX):(0));
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    long long m,n;
    cin>>m>>n;
    for(int i=1;i<=m;i++){
		cin>>gh[i].a>>gh[i].b;
		gh[i].now=gh[i].a;
		gh[i].CX=gh[i].b-gh[i].a;
        
    }
    long long number=0;
    sort(gh+1,gh+1+m,comp);
    while(n>=gh[1].now){
        number++;
        n-=gh[1].now;
        
        if(gh[1].now==gh[1].a){
            gh[1].now=gh[1].b;
        }else{
            gh[1].now=gh[1].a;
        }
        gh[1].CX=gh[1].b-gh[1].a;
        sort(gh+1,gh+1+m,comp);
    }
    cout<<number;

}
