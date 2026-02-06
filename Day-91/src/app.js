const express = require("express")

const app = express()

/*
POST /notes
req.body => {title, description}
*/

app.post("/notes", async(req, res) => {
    const {title}
})

module.exports = app