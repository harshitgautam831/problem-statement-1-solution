#include <iostream>
#include <string>
using namespace std;




string encode(string a,int sh){
    string ans= "";
    for(int i=0;i<a.length();i++){
        if(a[i]>=65 && a[i]<=90){
            int num = int(a[i]) + sh;
            if(num>90){
                num = num-26;
                ans += char(num);
            }else{
                ans += char(num);
            }
        }else if(a[i]>=97 && a[i]<=122){
            int num = int(a[i]) + sh;
            if(num>122){
                num=num-26;
                ans += char(num);
            }else{
                ans += char(num);
            }
        }else{
            ans += a[i];
        }
        
    }
    cout<<ans<<endl;
    return ans;
}

void decode(string a,int sh){
    string ans= "";
    for(int i=0;i<a.length();i++){
        if(a[i]>=65 && a[i]<=90){
            int num = int(a[i]) - sh;
            if(num<65){
                num = num+26;
                ans += char(num);
            }else{
                ans += char(num);
            }
        }else if(a[i]>=97 && a[i]<=122){
            int num = int(a[i]) - sh;
            if(num<97){
                num=num+26;
                ans += char(num);
            }else{
                ans += char(num);
            }
        }else{
            ans += a[i];
        }
        
    }
    cout<<ans<<endl;
}

int main(){
    string z="HELLO WORLD";
    string d="MJQQT BTWQI";
    int sh;
    cout<<"enter the value to shift:";
    cin>>sh;
    string x =encode(z,sh);
    decode(x,sh);
     

}