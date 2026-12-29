int myAtoi(const string &s) {
    //write your code here...
    
    for(int i=0;s[i]!='\0';i++){
        
        if(s[i]=='+'){
            i++; string x ="";while (s[i] == '0') {
    i++;
}
          while(s[i]>='0' && s[i]<='9')  {
              
             
               if (x.size() < 12) {
        x = x + s[i];
    }
    i++;
          }
          if (x == "") return 0;
          long long y=stoll(x);
          if(y>=-2147483648 && y<=2147483647){
              return y;
          }
          else{
              return 2147483647;
          }}
            
           else if(s[i]>='0' && s[i]<='9'){
             string x ="";while (s[i] == '0') {
    i++;
}
          while(s[i]>='0' && s[i]<='9')  {
              
             
               if (x.size() < 12) {
        x = x + s[i];
    }
    i++;
          }
          if (x == "") return 0;
          long long y=stoll(x);
          if(y>=-2147483648 && y<=2147483647){
              return y;
          }
          else{
              return 2147483647;
          }
        }
        else if(s[i]=='-'){
             i++; string x ="";while (s[i] == '0') {
    i++;
}
          while(s[i]>='0' && s[i]<='9')  {
              
             
               if (x.size() < 12) {
        x = x + s[i];
    }
    i++;
          } 
          if (x == "") return 0;
          long long y=stoll(x);
          if(y>=-2147483648 && y<=2147483647){
              return -y;
          }
          else{
              return -2147483648;
          }
        }
        
        else if (s[i]==' '){
            i++; string x ="";
            while(s[i]==' '){
                i++;
            }
            
            if(s[i]=='+'){
            i++;while (s[i] == '0') {
    i++;
}
          while(s[i]>='0' && s[i]<='9')  {
              
              
              if (x.size() < 12) {
        x = x + s[i];
    }
    i++;
          }
          if (x == "") return 0;
          long long y=stoll(x);
          if(y>=-2147483648 && y<=2147483647){
              return y;
          }
          else{
              return 2147483647;
          }
            
        }
        else if(s[i]=='-'){
             i++; string x ="";
             while (s[i] == '0') {
    i++;
}
          while(s[i]>='0' && s[i]<='9')  {
              
             
               if (x.size() < 12) {
        x = x + s[i];
    }
    i++;
          } 
          if (x == "") return 0;
          long long y=stoll(x);
          if(y>=-2147483648 && y<=2147483647){
              return -y;
          }
          else{
              return -2147483648;
          }
        }
        
         else if(s[i]>='0' && s[i]<='9'){
             string x ="";
             while (s[i] == '0') {
    i++;
}
          while(s[i]>='0' && s[i]<='9')  {
              
             
               if (x.size() < 12) {
        x = x + s[i];
    }
    i++;
          }
          if (x == "") return 0;
          long long y=stoll(x);
          if(y>=-2147483648 && y<=2147483647){
              return y;
          }
          else{
              return 2147483647;
          }
        }
        }
        
        else{
            return 0;
        }
    }
    return 0;
}
