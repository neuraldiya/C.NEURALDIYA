//1.Ways to print in Javascript
// console.log("Hello World");
// alert("me");
// document.write("this is document write")

//2.Javascript console API
//console.log("Hello World", 4 + 6, "Another log");
//console.warn("this is warning");
//console.error("This is an error");

//3.JavaScript Variables
// What are Variables?-Containers to store values 

/*Multi 
line 
comment*/

var number1 = 34;
var number2 = 56;
//console.log(number1+number2);

//4. Data types in Javascript
//  Number
var num1 = 455;
var num2 = 56.76;

// 5.String
var str1 = "This is a string";
var str2 = "This is also a string"

//6. Objects
var marks = {
    ravi: 34,
    aryan: 78,
    subham: 99.977,
}
//console.log(marks);

// 7.Booleans
var a = true;
var b = false;
//console.log(a,b);

//8
//var und = undefined;
var und;
//console.log(undefined);

var n = null;
//console.log(n);

/*
At a very high level, there are two types of data types in JavaScript
1.Primitive data types: undefined,null,number,string,boolean,symbol
2.Refrence data types: 
*/

var arr = [1, 2, "babu-sona", 4, 5]
//console.log(arr)

//9.Operators in Javascript
var a = 34;
var b = 56;
//console.log("The calue of a+b is",a+b);
//console.log("The calue of a+b is",a-b);
//console.log("The calue of a+b is",a*b);
//console.log("The calue of a+b is",a/b);

//10.Assignment operators
var c = b;
// c +=2;
//c+=2;// c=c-2;
//c-=2;
//c*=2;
//c/=2;
//console.log(c);

//11.Comprasion operator
var x = 34;
var y = 56;
//console.log(x==y);
//console.log(x<=y);

//12.Logical AND Operators
//console.log(true && true);
//console.log(true && false);
//console.log(false && false);

//13.Logical OR Operator
//console.log(truetrue);
//console.log(truefalse);
//console.log(falsefalse);

//14.Logical not
//console.log(!false);
//console.log(!true);




//14.unction in JavaScript 
function avg(a, b) {
    c = (a + b) / 2;
    return c;
}
//Dry = Do not repeat yourself
c1 = avg(4, 6);
c2 = avg(14, 16);
console.log(c1, c2);

//15.Conditionals in JavaScript
/*var age =56;

if (age>6){
    console.log("You are not a kid");
}
else{
    console.log("You are a kid");
}
*/



//16.if-else ladder 
/*if(age>32){
    console.log("You are not a kid");
}
else if(age>26){
    console.log("Bacche nahi rahe");
}
else if(age>18){
    console.log("Bacche nahi rahe");
}*/
//17.
var arr = [1, 2, 3, 4, 5, 6, 7];
// console.log(arr);
// for(var i=o;i<arr.length,i++){
// console.log(arr[i])
//}

//18.
//arr.forEach(function(element){
//console.log(element);
//})
//19.
//const ac = 0;
//ac = ac + 1;
Let j = 0;
/*while (j < arr.lenth) {
    console.log(arr[j]);
    j++;
}*/

//20.
/*do{
    console.log(arr[j]);
    j++
}while(j<arr.length);
*/







