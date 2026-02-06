import { useState } from 'react'
import axios from 'axios'
import { set } from '../../BACKEND/src/app'

function App() {
  const [count, setCount] = useState(0)

  axios.get('http://localhost:3000/api/notes')
  .then((res) => {
    setNotes(res.send.data)
  })

  const [notes, setNotes] = useState([
    {
      title: "test title",
      description: "test description"
    },
    {
      title: "test title 2",
      description: "test description"
    },
    {
      title: "test title 3",
      description: "test description"
    },
    {
      title: "test title 4",
      description: "test description"
    }
  ])

  return (
    <>
    <div className=''></div>
    </>
  )
}

export default App
