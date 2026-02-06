function connectToDb() {
    mongoose.connect("mongodb+srv://sakshi:%3Csarah123%3E@cluster0.ufx7zie.mongodb.net/day-91".then(() => {
        console.log("Connected to DB");
    }))
}