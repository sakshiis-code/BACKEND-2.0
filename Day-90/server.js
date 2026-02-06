/*
    - server ko start karna
    - database se connect karna
*/

const express = require('./src/app');

const mongoose = require("mongoose");

function connectionToDb() {
    mongoose.connect("")
    .then(() => {
        console.log("Connected to Database");
        
    })
}

app.listen(3000, () => {
    console.log("Server is running on port 3000");
})