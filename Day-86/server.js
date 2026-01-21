const express = require("express")

const app = express()   // server instance ko create karna

app.get('/', (req,res) => {
    res.send("Hello world")
})

app.get('/about', (req,res) => {
    res.send("This is About page")
})

app.get('/home', (req,res) => {
    res.send("This is Home page")
})

app.listen(3000)    // server start karna