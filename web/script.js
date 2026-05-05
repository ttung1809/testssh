const products =[
    {id:1 ,name: "Banh Chung",price: 150000},
    {id:2 ,name: "Gio Lua",price: 180000},
    {id:3 ,name: "Canh Dao",price: 500000},
    {id:4 ,name: "Mut Tet",price: 120000},
    {id:5 ,name: "Bao Li Xi",price: 25000},
    {id:6 ,name: "Dua Hau Tet",price: 80000},
]

let a = document.getElementById("product-list")
console.log(a)

//cach 1:
//them tung cai 1

// for(let i = 0; i < products.length; i++)
// {
//     let b = document.createElement("div")
//     b.textContent = `${products[i].name} - ${products[i].price}`
//     a.append(b)
// }

// products.forEach((c) => {
//     let b = document.createElement("div")
//     b.textContent = `${c.name} - ${c.price}`
//     a.append(b)
// });

//cach 3 : toi uu nhat 
//khong anh huong toi mang cu
//khong reset giao dien nhieu 
//
a.innerHTML = ""
let b = products.map((c) => {
    return `<div class = "product">${c.name} - ${c.price}`
}).join("")
a.innerHTML = b

let h1 = document.getElementById("text")
h1.addEventListener("auxclick", () =>  {
    h1.style.color = "red"
})
console.log(h1);
