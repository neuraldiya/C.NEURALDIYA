console.log("Hello")

function handleSubmit(e) {
    // e.preventDefault(); // Stops the page from refreshing
    console.log(e);
    console.log("Function is running....")
    const doc = document.getElementById("submit");
    console.log(doc);
    doc.innerHTML='You have clicked submit button.'
    const btn = document.getElementById("button")
    // btn.
}