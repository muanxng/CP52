function handleSubmit() {
    var fullname = document.getElementById("fullname").value.trim();
    var telephone = document.getElementById("telephone").value.trim();
    var email = document.getElementById("email").value.trim();
    var age = document.getElementById("age").value.trim();

    var exercise = document.getElementById("exercise").value;
    var date = document.getElementById("date").value;
    var period = document.getElementById("period").value;

    var experienceLow = document.getElementById("experience_low").checked;
    var experienceMedium = document.getElementById("experience_medium").checked;
    var experienceHigh = document.getElementById("experience_high").checked;
    var experienceSelected = experienceLow || experienceMedium || experienceHigh;

    var verify = document.getElementById("verify").checked;
    if (fullname === "") {
        alert("Please enter your full name.");
        return;
    }

    if (telephone === "") {
        alert("Please enter your telephone number.");
        return;
    }

    var emailPattern = /^[^\s@]+@[^\s@]+\.[^\s@]+$/;
    if (email === "") {
        alert("Please enter your e-mail.");
        return;
    }
    if (!emailPattern.test(email)) {
        alert("Unrecognized e-mail format. Please try again.");
        return;
    }

    if (age === "" || isNaN(age) || Number(age) < 15 || Number(age) > 100) {
        alert("Please enter age between 15 and 100.");
        return;
    }

    if (exercise === "") {
        alert("Please select an exercise class.");
        return;
    }

    if (date === "") {
        alert("Please select the booking date.");
        return;
    }

    var selectedDate = new Date(date + "T00:00:00");
    var today = new Date();
    today.setHours(0, 0, 0, 0);
    if (selectedDate < today) {
        alert("Please select a valid date.");
        return;
    }

    if (period === "") {
        alert("Please select a class period.");
        return;
    }

    if (!experienceSelected) {
        alert("Please select your previous exercise experience.");
        return;
    }

    if (!verify) {
        alert("Please verify that the information I filled is nothing but the truth and I understand that submitting this form does not yet confirm my enrollment.");
        return;
    }

    alert("Form submitted! Thank you for booking with us.");
}
