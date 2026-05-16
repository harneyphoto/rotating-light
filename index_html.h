const char index_html[] PROGMEM = R"rawliteral(




<!DOCTYPE HTML><html><head>
  <title>PD Stepper</title>
  <meta name="viewport" content="width=device-width, initial-scale=1">
  
  <style>
  
  body {
    font-family: "Lato", sans-serif;
    background-color: #232324; 
    padding: 15px;
    width: 460px;
    margin:0 auto;
    color: white;
  }
  
  #inputs {
    border-radius: 20px;
    padding: 20px;
    margin: 0 auto;
    background-color: #2e2e2e; 
    width: 400px;
  }
  
  hr {
    width: 350px;
  }
  
  h2 {
    text-align: center;
  }
  

  h1 {
    margin-top: 0px;
    margin-bottom: 15px;
    font-size: 40px;
    text-align: center;
    text-decoration: ;
    color: #FFFF00;
    font-family: Tahoma, sans-serif;
    font-weight: normal;
  }
  
  #middle-box {
    width: 320px;
    margin-left: auto;
    margin-right: auto;
    margin-bottom: 20px;
    
  }
  
#middle-box3 {
    width: 320px;
    margin-left: auto;
    margin-right: auto;
    margin-bottom: 20px;
    color: #FFFF00;
  }

  .drop-box {
    float: right;
    height: 25px;
    padding-left: 5px;
    padding-right: 5px;
    color: white;
    background-color: #2b2b2b;
    border-radius: 5px;
    border-style: solid;
    border-color: #919191;
    border-width: 1px;
  }
  
  
  #bottom-box {
    text-align: center;
  }
  
  .save-button {
    background-color: #fc4903;
    border: none;
    color: white;
    padding: 14px 30px;
    text-align: center;
    text-decoration: none;
    display: inline-block;
    font-size: 16px;
    margin: 4px 2px;
    transition-duration: 0.4s;
    cursor: pointer;
    border-radius: 10px;
    font-size: 17px;
  }
  
    .pos-button {
    background-color: #fc4903;
    border: none;
    color: white;
    padding: 10px 14px;
    text-align: center;
    text-decoration: none;
    display: inline-block;
    font-size: 16px;
    margin: 4px 2px;
    transition-duration: 0.4s;
    cursor: pointer;
    border-radius: 10px;
    
  }
  
      .pos-button2 {
    background-color: #fc4903;
    border: none;
    color: white;
    padding: 20px 24px;
    text-align: center;
    text-decoration: none;
    display: inline-block;
    font-size: 24px;
    margin: 4px 2px;
    transition-duration: 0.4s;
    cursor: pointer;
    border-radius: 10px;
    
  }

  /* ----- CHECKBOX ------- */
  .container {
    display: inline;
    position: relative;
    padding-left: 35px;
    margin-bottom: 12px;
    margin-left: 160px;
    cursor: pointer;
    font-size: 22px;
    -webkit-user-select: none;
    -moz-user-select: none;
    -ms-user-select: none;
    user-select: none;
  }
  #enabled1-text, #enabled2-text {
      padding-top:5px;
      display: inline-block;
      margin-right: 20px;
  }
  /* Hide the browser's default checkbox */
  .container input {
    position: absolute;
    opacity: 0;
    cursor: pointer;
    height: 0;
    width: 0;
  }

  /* Create a custom checkbox */
  .checkmark {
    position: absolute;
    top: 0;
    left: 0;
    height: 25px;
    width: 25px;
    background-color: #eee;
  }

  /* On mouse-over, add a grey background color */
  .container:hover input ~ .checkmark {
    background-color: #ccc;
  }

  /* When the checkbox is checked, add a blue background */
  .container input:checked ~ .checkmark {
    background-color: #fc4903;
  }

  /* Create the checkmark/indicator (hidden when not checked) */
  .checkmark:after {
    content: "";
    position: absolute;
    display: none;
  }

  /* Show the checkmark when checked */
  .container input:checked ~ .checkmark:after {
    display: block;
  }

  /* Style the checkmark/indicator */
  .container .checkmark:after {
    left: 9px;
    top: 5px;
    width: 5px;
    height: 10px;
    border: solid white;
    border-width: 0 3px 3px 0;
    -webkit-transform: rotate(45deg);
    -ms-transform: rotate(45deg);
    transform: rotate(45deg);
  }

  #powergood, #position, #status, #voltage, #stallguard{
    float: right;
  }
  
    .slider1 {
      width: 320px;
      height: 40px;
      accent-color: #fc4903;
   }


    /* Style the toggle switch container */
    .toggle-container {
      display: flex;
      flex-direction: column;
      align-items: center;
      margin-bottom: 20px; /* Adjust spacing between checkbox and slider */
    }

    /* Style the toggle switch */
    .toggle-switch {
      float: right;
      position: relative;
      display: inline-block;
      width: 50px;
      height: 24px;
    }

    /* Hide the default checkbox */
    .toggle-switch input {
      opacity: 0;
      width: 0;
      height: 0;
    }

    /* The slider */
    .slider {
      position: absolute;
      cursor: pointer;
      top: 0;
      left: 0;
      right: 0;
      bottom: 0;
      background-color: #ccc;
      -webkit-transition: .4s;
      transition: .4s;
      border-radius: 34px;
    }

    /* Rounded sliders */
    .slider.round {
      border-radius: 24px;
    }

    /* Slider styling when toggled */
    .slider:before {
      position: absolute;
      content: "";
      height: 16px;
      width: 16px;
      left: 4px;
      bottom: 4px;
      background-color: white;
      -webkit-transition: .4s;
      transition: .4s;
      border-radius: 50%;
    }

    input:checked + .slider {
      background-color: #fc4903;
    }

    input:focus + .slider {
      box-shadow: 0 0 1px #2196F3;
    }

    input:checked + .slider:before {
      -webkit-transform: translateX(26px);
      -ms-transform: translateX(26px);
      transform: translateX(26px);
    }
    
    img{
      width: 250px;
        display: block;
        margin-left: auto;
        margin-right: auto;
        margin-top: 20px;
    }

  
  </style>
  
</head><body>

  <div id="inputs">

    <h1>LIGHT TUBE</h1>
  <hr>
  
  <!--
    <form action="/get">
      <h2>Live Stats</h2>
      <div id="middle-box">
        <span class="stat-labels">Voltage:</span>
        <span id="voltage">Loading</span>
        <br>
        <br>
        <span class="stat-labels">USB Status:</span>
        <span id="powergood">Loading</span>
        <br>
        <br>
        <span class="stat-labels">Status:</span>
        <span id="status">Loading</span>
      </div>
    </form>

    <hr>
   
    <form action="/save" method="post">
    <h2>Settings</h2>
      <div id="middle-box">
        <label for="enabled1" id="enabled1-text">Driver Enable:</label>
        <label class="container">
          <input %enabled1% type="checkbox" id="enabled1" name="enabled1" value="Enabled">
          <span class="checkmark"></span>
        </label>
        
        <br>
        <br>
        
        <label for="setvoltage">Voltage:</label>
        <select id="setvoltage" name="setvoltage" class="drop-box">
          <option value="5">5V</option>
          <option value="9">9V</option>
          <option value="12">12V</option>
          <option value="15">15V</option>
          <option value="20">20V</option>
        </select>
        <br>
        <br>

        <label for="microsteps">Microsteps:</label>
        <select id="microsteps" name="microsteps" class="drop-box">
          <option value="1">1</option>
          <option value="4">4</option>
          <option value="8">8</option>
          <option value="16">16</option>
          <option value="32">32</option>
          <option value="64">64</option>
          <option value="128">128</option>
          <option value="256">256</option>
        </select>
        <br>
        <br>

        <label for="current">Max Current:</label>
        <select id="current" name="current" class="drop-box">
          <option value="10">10&#37;</option>
          <option value="20">20&#37;</option>
          <option value="30">30&#37;</option>
          <option value="40">40&#37;</option>
          <option value="50">50&#37;</option>
          <option value="60">60&#37;</option>
          <option value="70">70&#37;</option>
          <option value="80">80&#37;</option>
          <option value="90">90&#37;</option>
          <option value="100">100&#37;</option>
        </select>
        <br>
        <br>

      <label for="stall_threshold">Stall Threshold:</label>
        <select id="stall_threshold" name="stall_threshold" class="drop-box">
          <option value="5">5</option>
          <option value="10">10</option>
          <option value="20">20</option>
          <option value="30">30</option>
          <option value="40">40</option>
          <option value="50">50</option>
          <option value="60">60</option>
          <option value="70">70</option>
          <option value="80">80</option>
          <option value="90">90</option>
          <option value="100">100</option>
          <option value="110">110</option>
          <option value="120">120</option>
          <option value="130">130</option>
          <option value="140">140</option>
          <option value="150">150</option>
        </select>
        <br>
        <br>
        <label for="standstill_mode">Standstill mode:</label>
        <select id="standstill_mode" name="standstill_mode" class="drop-box">
          <option value="NORMAL">Normal</option>
          <option value="FREEWHEELING">Freewheeling</option>
          <option value="BRAKING">Braking</option>
          <option value="STRONG_BRAKING">Strong-Braking</option>
        </select>
        
      </div>

      <div id="bottom-box">
        <input class="save-button" type="submit" value="Save">
      </div>
    </form>
    
    <br>
    <hr>
    -->
    <h2>Rotation</h2>
    <div id="middle-box3">
      <label for="testSpeed">Rotation Speed (steps/sec):</label>
      <input type="number" id="testSpeed" min="1" max="2000" value="200" class="drop-box">
      <br>
      <br>
      <label for="testSteps">Steps to Rotate:</label>
      <input type="number" id="testSteps" min="1" max="200000" value="1580" class="drop-box">
      <br>
      <br>
      <span class="stat-labels">Remaining:</span>
      <span id="testRemaining">0</span>
      <br>
      <br>
      <div id="bottom-box">
        <button class="pos-button2" type="button" onclick="startTest()">Rotate</button>
      </div>
   </div>
   
   <hr>
    
   <h2>Fine Tune</h2>
   <div id="bottom-box">
    
    <button class="pos-button" type="submit" onclick="but2()"><</button>
    <button class="pos-button" type="submit" onclick="but3()">></button>
   
   </div>
   
    <br>
  <hr>


<img src="data:image/png;base64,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">


  </div>
  
  
</body></html>

<script>
  /* Auto fill dropdowns with saved values */ 
  var temp = "%microsteps%";
  var mySelect = document.getElementById('microsteps');
  for(var i, j = 0; i = mySelect.options[j]; j++) {
      if(i.value == temp) {
          mySelect.selectedIndex = j;
          break;
      }
  }
  
  var temp = "%voltage%";
  var mySelect = document.getElementById('setvoltage');
  for(var i, j = 0; i = mySelect.options[j]; j++) {
      if(i.value == temp) {
          mySelect.selectedIndex = j;
          break;
      }
  }
  
  var temp = "%current%";
  var mySelect = document.getElementById('current');
  for(var i, j = 0; i = mySelect.options[j]; j++) {
      if(i.value == temp) {
          mySelect.selectedIndex = j;
          break;
      }
  }
  
  var temp = "%stall_threshold%";
  var mySelect = document.getElementById('stall_threshold');
  for(var i, j = 0; i = mySelect.options[j]; j++) {
      if(i.value == temp) {
          mySelect.selectedIndex = j;
          break;
      }
  }
  
  var temp = "%standstill_mode%";
  var mySelect = document.getElementById('standstill_mode');
  for(var i, j = 0; i = mySelect.options[j]; j++) {
      if(i.value == temp) {
          mySelect.selectedIndex = j;
          break;
      }
  }
  
  /* Auto update stats without refresh */ 
  setInterval(function ( ) {
    var xhttp = new XMLHttpRequest();
    xhttp.onreadystatechange = function() {
      if (this.readyState == 4 && this.status == 200) {
        document.getElementById("voltage").innerHTML = this.responseText;
      }
    };
    xhttp.open("GET", "/voltage", true);
    xhttp.send();
  }, 390 ) ;
  
  setInterval(function ( ) {
    var xhttp = new XMLHttpRequest();
    xhttp.onreadystatechange = function() {
      if (this.readyState == 4 && this.status == 200) {
        document.getElementById("powergood").innerHTML = this.responseText;
      }
    };
    xhttp.open("GET", "/powergood", true);
    xhttp.send();
  }, 410 ) ;
  
  setInterval(function ( ) {
    var xhttp = new XMLHttpRequest();
    xhttp.onreadystatechange = function() {
      if (this.readyState == 4 && this.status == 200) {
        document.getElementById("status").innerHTML = this.responseText;
      }
    };
    xhttp.open("GET", "/status", true);
    xhttp.send();
  }, 300 ) ;
  
  setInterval(function ( ) {
    var xhttp = new XMLHttpRequest();
    xhttp.onreadystatechange = function() {
      if (this.readyState == 4 && this.status == 200) {
        document.getElementById("position").innerHTML = this.responseText;
      }
    };
    xhttp.open("GET", "/position", true);
    xhttp.send();
  }, 130 ) ;
  
  setInterval(function ( ) {
    var xhttp = new XMLHttpRequest();
    xhttp.onreadystatechange = function() {
      if (this.readyState == 4 && this.status == 200) {
        document.getElementById("stallguard").innerHTML = this.responseText;
      }
    };
    xhttp.open("GET", "/stallguard", true);
    xhttp.send();
  }, 150 ) ;


  /* Throttle sending rate */
  let lastCall = 0;
  const throttleTimeout = 100; 
  
  function throttledUpdate() {
    const now = new Date().getTime();
    if (now - lastCall < throttleTimeout) return; // Skip if too soon
    lastCall = now;
    updateSliderDisplay();
    updateSlider();
  }
    
  
  /* Scripts for velocity toggle and slider */
  var resetEnabled = false;

  function updateSlider() {
    var sliderValue = document.getElementById('slider').value;
    var xhr = new XMLHttpRequest();
    xhr.open('POST', '/update', true);
    xhr.setRequestHeader('Content-Type', 'application/x-www-form-urlencoded');
    xhr.send('slider=' + sliderValue);
  }

  function toggleReset() {
    var toggleCheckbox = document.getElementById('toggleReset');

    if (toggleCheckbox.checked) {
      // Reset slider to middle position if toggle is checked
      resetSlider();
    }

    resetEnabled = toggleCheckbox.checked;
  }

  function checkReset() {
    if (resetEnabled) {
      resetSlider(); // Reset slider if enabled
    }
  }

  function resetSlider() {
    document.getElementById('slider').value = 0; // Reset to middle position
    updateSliderDisplay();
    updateSlider(); // Trigger update
  }

  function updateSliderDisplay() {
    document.getElementById('sliderValue').innerHTML = document.getElementById('slider').value;
  }

  function sendTestSpeed() {
    var speedValue = document.getElementById('testSpeed').value;
    var xhr = new XMLHttpRequest();
    xhr.open('POST', '/setTestSpeed', true);
    xhr.setRequestHeader('Content-Type', 'application/x-www-form-urlencoded');
    xhr.send('speed=' + speedValue);
  }

  function sendTestSteps() {
    var stepsValue = document.getElementById('testSteps').value;
    var xhr = new XMLHttpRequest();
    xhr.open('POST', '/setTestSteps', true);
    xhr.setRequestHeader('Content-Type', 'application/x-www-form-urlencoded');
    xhr.send('steps=' + stepsValue);
  }

  function startTest() {
    sendTestSpeed();
    sendTestSteps();
    var stepsValue = document.getElementById('testSteps').value;
    var xhr = new XMLHttpRequest();
    xhr.open('POST', '/startTest', true);
    xhr.setRequestHeader('Content-Type', 'application/x-www-form-urlencoded');
    xhr.send('steps=' + stepsValue);
  }

  document.getElementById('testSpeed').addEventListener('change', sendTestSpeed);
  document.getElementById('testSteps').addEventListener('change', sendTestSteps);

  setInterval(function () {
    var xhttp = new XMLHttpRequest();
    xhttp.onreadystatechange = function() {
      if (this.readyState == 4 && this.status == 200) {
        document.getElementById("testRemaining").innerHTML = this.responseText;
      }
    };
    xhttp.open("GET", "/testRemaining", true);
    xhttp.send();
  }, 300 ) ;

  updateSliderDisplay();
  sendTestSpeed();
  sendTestSteps();
  
  /* handle button presses */
  function but1() {
    var xhr = new XMLHttpRequest();
    xhr.open('POST', '/update', true);
    xhr.setRequestHeader('Content-Type', 'application/x-www-form-urlencoded');
    xhr.send('positionControl=1');
  }
  
  function but2() {
    var xhr = new XMLHttpRequest();
    xhr.open('POST', '/update', true);
    xhr.setRequestHeader('Content-Type', 'application/x-www-form-urlencoded');
    xhr.send('positionControl=2');
  }
  
  function but3() {
    var xhr = new XMLHttpRequest();
    xhr.open('POST', '/update', true);
    xhr.setRequestHeader('Content-Type', 'application/x-www-form-urlencoded');
    xhr.send('positionControl=3');
  }
  
  function but4() {
    var xhr = new XMLHttpRequest();
    xhr.open('POST', '/update', true);
    xhr.setRequestHeader('Content-Type', 'application/x-www-form-urlencoded');
    xhr.send('positionControl=4');
  }
  
</script>





)rawliteral";
